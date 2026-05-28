#include<bits/stdc++.h>
using namespace std;
int getidx(vector<int>&maxi,int curr){
    int ans=-1;
    int s=0;
    int e=maxi.size()-1;
    while(s<=e){
        int mid=((e-s)/2) +s;
        if(maxi[mid]<=curr){
            ans=mid;
            s=mid+1;
        }
        else{
            e=mid-1;
        }
    }
    return ans;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        vector<int>steps(n);
        vector<int>ques(q);
        for(int i=0;i<n;i++){
            cin>>steps[i];
        }
        for(int i=0;i<q;i++){
            cin>>ques[i];
        }
        vector<long long int>sum(n);
        vector<int>maxi(n);
        sum[0]=steps[0];
        maxi[0]=steps[0];
        for(int i=1;i<n;i++){
            sum[i]=sum[i-1]+steps[i];
            maxi[i]=max(maxi[i-1],steps[i]);
        }
        vector<long long int>ans(q,0);
        for(int i=0;i<q;i++){
            int idx=getidx(maxi,ques[i]);
            if(idx!=-1){
                ans[i]=sum[idx];
            }
        }
        for(int i=0;i<q;i++){
            cout<<ans[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}