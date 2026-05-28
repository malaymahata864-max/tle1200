#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int x;
        cin>>x;
        vector<int>arr(x);
        for(int i=0;i<x;i++){
            cin>>arr[i];
        }
        sort(arr.begin(),arr.end());
        vector<int>gaps;
        for(int i=0;i<x-1;i++){
            gaps.push_back(arr[i+1]-arr[i]-1);
        }
        gaps.push_back(n-arr[x-1]+arr[0]-1);
        sort(gaps.begin(),gaps.end());
        int safe=0;
        int j=gaps.size()-1;
        int days=0;
        while(j>=0 && gaps[j]-days-days>0){
            int curr=gaps[j]-days-days;
            if(curr==1){
                safe++;
                days++;
                j--;
            }
           else if(curr==2){
            safe++;
            days++;
            j--;
           }
              else{
                safe+=curr-1;
                days+=2;
                j--;
              }
        }
        cout<<n-safe<<endl;
    }
    return 0;
}