#include<bits/stdc++.h>
using namespace std;
int getidx(vector<int>&suffix,int req,int start){
    if(req==0)return suffix.size();
    int ans=-1;
    int low=start;
    int high=suffix.size()-1;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(suffix[mid]==req){
            ans=mid;
            low=mid+1;
        }
        else if(suffix[mid]>req)low=mid+1;
        else high=mid-1;
    }
    return ans;
}
int getidx1(vector<int>&prefix,int req){
    int start=0;
    int end=prefix.size()-1;
    int ans=-1;
    while(start<=end){
        int mid=start+(end-start)/2;
        if(prefix[mid]==req){
            ans=mid;
            start=mid+1;
        }
        else if(prefix[mid]<req){
            start=mid+1;
        }
        else{
            end=mid-1;
        }
    }
    return ans;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,s;
        cin>>n>>s;
        vector<int>arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        vector<int>prefix(n);
        prefix[0]=arr[0];
        for(int i=1;i<n;i++)prefix[i]=prefix[i-1]+arr[i];
        vector<int>suffix(n);
        suffix[n-1]=arr[n-1];
        for(int i=n-2;i>=0;i--)suffix[i]=suffix[i+1]+arr[i];
        int ans=INT_MAX;
        if(prefix[n-1]==s){
            ans=0;
        }
        else{
            ans=n-getidx(suffix,prefix[n-1] -s,0);
            //cout<<ans<<endl;
            for(int i=0;i<n;i++){
                int req=prefix[n-1] -s-prefix[i];
                int idx=getidx(suffix,req,i+1);
                if(idx>i){
                    ans=min(ans,(i+1)+(n-idx));
                }
                //cout<<idx<<" "<<ans<<endl;
            }
        }
        ans=min(ans,getidx1(prefix,prefix[n-1]-s)+1);
      //  cout<<ans<<endl;
        if(ans==INT_MAX || s>prefix[n-1])cout<<-1<<endl;
        else cout<<ans<<endl;
    }
    return 0;
}