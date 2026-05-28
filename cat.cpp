#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
       long long int n,k;
       cin>>n>>k;
       if(n%2==0){
        long long int ans=k%n;
        if(ans==0){
            ans=n;
        }
        cout<<ans<<endl;
       } 
       else{
        long long int time=(n/2)+1;
        long long int noofcol=(k-1)/(n/2);
        long long int actual=((k%n)+(noofcol%n))%n;
        if(actual==0){
            actual=n;
        }
        cout<<actual<<endl;
       }
    }
    return 0;
}