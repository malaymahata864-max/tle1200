#include<bits/stdc++.h>
using namespace std;
int main(){
    long long int test;
    cin>>test;
    while(test--){
        long long int n,m;
        cin>>n>>m;
        vector<vector<long long int> >arr(m,vector<long long int>(n));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                cin>>arr[j][i];
            }
        }
        for(int i=0;i<m;i++){
            sort(arr[i].begin(),arr[i].end());
        }
        long long int ans=0;
        for(int i=0;i<m;i++){
            for(int j=1;j<n;j++){
                long long int currgap=arr[i][j]-arr[i][j-1];
                currgap=currgap*j*(n-j);
                ans+=currgap;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}