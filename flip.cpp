#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string a,b;
        cin>>a;
        cin>>b;
        vector<int>zero(n);
        vector<int>one(n);
        int zeroc=0;
        int onec=0;
        for(int i=0;i<n;i++){
            if(a[i]=='0'){
                zeroc++;
            }
            else{
                onec++;
            }
            zero[i]=zeroc;
            one[i]=onec;
        }
        bool transform=false;
        bool print=false;
        for(int j=n-1;j>=0;j--){
            if(a[j]==b[j] && !transform){
                continue;
            }
            else{
                if(a[j]!=b[j] && transform){
                    continue;
                }
                if(one[j]==zero[j]){
                    transform=!transform;
                }
                else{
                    cout<<"NO"<<endl;
                    print=true;
                    break;
                }
            }
        }
        if(!print){
            cout<<"YES"<<endl;
        }
    }
    return 0;
}