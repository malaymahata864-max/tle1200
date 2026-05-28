#include<bits/stdc++.h>
using namespace std;
int main(){
    int test;
    cin>>test;
    while(test--){
        int n,k;
        cin>>n>>k;
        vector<vector<int>>colors(k+1);
        for(int i=1;i<=k;i++){
            colors[i].push_back(0);
        }
        for(int i=1;i<=n;i++){
            int color;
            cin>>color;
            colors[color].push_back(i);
        }
        for(int i=1;i<=k;i++){
            colors[i].push_back(n+1);
        }
        vector<priority_queue<int> >jumps(k+1);
        for(int i=1;i<=k;i++){
            for(int j=1;j<colors[i].size();j++){
                jumps[i].push(colors[i][j]-colors[i][j-1]-1);
            }
        }
        int ans=INT_MAX;
        for(int i=1;i<=k;i++){
            int maxi=jumps[i].top();
            jumps[i].pop();
            if(maxi%2==0){
                jumps[i].push((maxi/2)-1);
                jumps[i].push(maxi/2);
            }
            else{
                jumps[i].push(maxi/2);
            }
            ans=min(ans,jumps[i].top());
        }
        cout<<ans<<"\n";
    }
    return 0;
}