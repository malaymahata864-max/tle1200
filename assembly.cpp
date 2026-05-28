#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int sz=(n*(n-1))/2;
        vector<int>arr(sz);
        for(int i=0;i<sz;i++){  
            cin>>arr[i];
        }
        unordered_map<int,int>mpp;
        for(int i=0;i<sz;i++){
            mpp[arr[i]]++;
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        for(auto it:mpp){
            pq.push({it.first,it.second});
        }
        vector<int>ans(n);
        int idx=0;
        while(!pq.empty()){
           auto it=pq.top();
           pq.pop();    
           int ele=it.first;
              int freq=it.second;
              int req=n-idx-1;
              ans[idx]=ele;
              idx++;
                if(freq>req){
                    pq.push({ele,freq-req});
                }
        }
        ans[n-1]=1000000000;
        for(int i:ans)cout<<i<<" ";
        cout<<endl; 
    }
}