#include<bits/stdc++.h>
using namespace std;
int main(){
    long long int n,q;
    cin>>n>>q;
    vector<long long int>arr(n);
   long long  int sum=0;
    for(long long int i=0;i<n;i++){
        cin>>arr[i];
        sum+=arr[i];
    }
    vector<long long int>last(n,-1);
    long long int last2=-1;
    long long int ele=-1;
    for( long long  int i=0;i<q;i++){
        long long  int type;
        cin>>type;
        if(type==1){
         long long   int idx,val;
            cin>>idx>>val;
            idx--;
            long long int org=-1;
            if(last2==-1 || last[idx]>last2)org=arr[idx];
            else org=ele;
            sum-=org;
            sum+=val;
            last[idx]=i;
            arr[idx]=val;
        }
        else{
            long long int val;
            cin>>val;
            last2=i;
            ele=val;
            sum=val*n;
        }
        cout<<sum<<endl;
    }
    return 0;
}