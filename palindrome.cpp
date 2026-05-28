#include<bits/stdc++.h>
using namespace std;
int solve(string &s,char a){
    int ans=0;
    int i=0;
    int j=s.size()-1;
    while(i<j){
        if(s[i]==s[j]){
            i++;
            j--;
        }
        else{
            if(s[i]==a){
                i++;
                ans++;
            }
            else if(s[j]==a){
                j--;
                ans++;
            }
            else{
                return INT_MAX;
            }
        }
    }
    return ans;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        bool pali=true;
        int i=0;
        int j=n-1;
        char a,b;
        while(i<j){
            if(s[i]!=s[j]){
                pali=false;
                a=s[i];
                b=s[j];
                break;
            }
            i++;
            j--;
        }
        if(pali){
            cout<<0<<endl;
        }
        else{
            int ans=min(solve(s,a),solve(s,b));
            if(ans==INT_MAX){
                cout<<-1<<endl;
            }
            else{
                cout<<ans<<endl;
            }
        }
    }
    return 0;
}