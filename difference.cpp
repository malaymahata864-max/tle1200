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
    unordered_map<int,int>mpp;
    long long int ans=0;
    for(int i=n-1;i>=0;i--){
        ans+=mpp[arr[i]-i];
        mpp[arr[i]-i]++;
    }
    cout<<ans<<endl;
    }
    return 0;
}