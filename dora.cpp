#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>arr(n);
        set<int>s;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            s.insert(arr[i]);
        }
        int i=0;
        int j=n-1;
        while(i<j){
            if(*s.begin()==arr[i] || *s.rbegin()==arr[i]){
                s.erase(arr[i]);
                i++;
                
            }
            else if(*s.begin()==arr[j] || *s.rbegin()==arr[j]){
                s.erase(arr[j]);
                j--;
            }
            else{
                break;
            }
        }
        if(i<j){
            cout<<i+1<<" "<<j+1<<endl;
        }
        else{
            cout<<-1<<endl;
        }
    }
    return 0;
}