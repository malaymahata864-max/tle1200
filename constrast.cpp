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
        if(n<=1){
            cout<<n<<endl;
            continue;
        }
        else{
            unordered_set<int>s;
            for(int i=0;i<n;i++){
                s.insert(arr[i]);
            }
            if(s.size()==1){
                cout<<1<<endl;
                continue;
            }
            vector<int>newarr;
            newarr.push_back(arr[0]);
                for(int i=1;i<n;i++){
                    if(arr[i]!=arr[i-1]){
                        newarr.push_back(arr[i]);
                    }
                }
            int ans=2;
            for(int i=1;i<newarr.size()-1;i++){
                if((newarr[i]>newarr[i-1] && newarr[i]>newarr[i+1]) || (newarr[i]<newarr[i-1] && newarr[i]<newarr[i+1])){
                    ans++;
                }
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}