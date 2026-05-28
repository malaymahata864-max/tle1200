#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        vector<int>mpp(33,0);
        for(int i=0;i<n;i++){
            int maxsetbit=log2(arr[i]);
            mpp[maxsetbit]++;
        }
        long long int ans=0;
        for(int i=0;i<32;i++){
            ans+=((1LL*mpp[i]*(1LL*(mpp[i]-1)))/2);
        }
        cout<<ans<<endl;
    }
    return 0;
}