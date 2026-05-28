#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        char c;
        cin>>c;
        string s;
        cin>>s;
        bool all_equal=true;
        for(int i=0;i<n;i++){
            if(s[i]!=c){
                all_equal=false;
                break;
            }
        }
        if(all_equal){
            cout<<0<<"\n";
            continue;
        }
        else{
            bool found=false;
          for(int i=1;i<=n;i++){
            bool all_equal=true;
            for(int j=i;j<=n;j+=i){
                if(s[j-1]!=c){
                    all_equal=false;
                    break;
                }
            }
            if(all_equal){
                cout<<1<<"\n";
                cout<<i<<"\n";
                found=true;
                break;
            }
          }
          if(!found){
                cout<<2<<"\n";
                cout<<n-1<<" "<<n<<"\n";
            }
        }
    }
    return 0;
}