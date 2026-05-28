#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>arr(n+1);
        for(int i=1;i<=n;i++){
            cin>>arr[i];
        }
        int val1=1;
        int val2=-1;
        vector<pair<int,int>>edges;
        for(int i=1;i<=n;i++){
            if(arr[1]!=arr[i]){
               
                val2=i;
               break;
            }
    }
    if(val2==-1){
        cout<<"NO\n";
    }
    else{
        cout<<"YES\n";
        for(int i=2;i<=n;i++){
            if(arr[i]!=arr[1]){
                edges.push_back({1,i});
            }
            else{
                edges.push_back({i,val2});
            }
        }
        
        for(auto edge:edges){
            cout<<edge.first<<" "<<edge.second<<endl;
        }
        cout<<endl;
}
}
return 0;
}