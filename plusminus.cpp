#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,x,y;
        cin>>n>>x>>y;
        long long a=n/x;
        long long b=n/y;
        long long c=(x*y)/__gcd(x,y);
        long long d=n/c;
        a-=d;
        b-=d;
        long long ans=((a*((2*n)+1-a))/2)-((b*(b+1))/2);
        cout<<ans<<endl;
    }
    return 0;
}