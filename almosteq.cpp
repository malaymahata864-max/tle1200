#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long>arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        for(int i=1;i<=60;i++){
            long long ele=1LL<<i;
            set<long long>s;
            for(long long x:arr){
                s.insert(x%ele);
            }
            if(s.size()==2){
                cout<<ele<<endl;

                break;
            }
        }
    }
    return 0;
}