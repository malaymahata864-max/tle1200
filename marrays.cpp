#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        int m;
        cin>>n>>m;
        vector<long long>arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        vector<int>cnt(m,0);
        for(long long x:arr)cnt[x%m]++;
        long long ans=0;
        if(cnt[0]>=1)ans++;
        for(int i=1;i<=m/2;i++){
            if(i==m-i){
                if(cnt[i]>0)ans++;
            }
            else{
                if(cnt[i]>0 && cnt[m-i]>0){
                    ans++;
                    if(cnt[i]!=cnt[m-i])ans+=abs(cnt[i]-cnt[m-i])-1;
                }
                else if(cnt[i]>0){
                    ans+=cnt[i];
                }
                else if(cnt[m-i]>0){
                    ans+=cnt[m-i];
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}