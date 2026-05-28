#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>arr(n);
        for(int i=0;i<n;i++) cin>>arr[i];
        bool sorted=true;
        for(int i=1;i<n;i++){
            if(arr[i]<arr[i-1]){
                sorted=false;
                break;
            }
        }
        if(sorted){
            cout<<0<<"\n";
            continue;
        }
        if(arr[n-2]<=arr[n-1] && arr[n-1]>=0){
            cout<<n-2<<"\n";
            for(int i=1;i<=n-2;i++){
                cout<<i<<" "<<n-1<<" "<<n<<"\n";
            }
        }
        else cout<<-1<<"\n";
    }
    return 0;
}