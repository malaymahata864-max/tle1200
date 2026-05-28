#include<bits/stdc++.h>
using namespace std;
int main(){
    int test;
    cin>>test;
    while(test--){
        int n;
        cin>>n;
        vector<long long int>spend(n);
        for(int i=0;i<n;i++){
            cin>>spend[i];
        }
        vector<long long int>earn(n);
        for(int i=0;i<n;i++){
            cin>>earn[i];
        }
        vector<long long int>saving(n);
        for(int i=0;i<n;i++){
            saving[i]=earn[i]-spend[i];
        }
        sort(saving.begin(),saving.end());
        int i=0;
        int j=n-1;
        int ans=0;
        while(i<j){
            if(saving[i]>=0 || saving[j]<0){
                break;
            }
            int temp=i;
            long long int curr=saving[j];
            if(saving[temp]<0 && (curr+saving[temp])>=0){
                curr+=saving[temp];
                temp++;
            }
            if(i!=temp){
                i=temp;
                j--;
                ans++;
                continue;
            }
            if(i==temp){
                i++;
            }
        }
        if(i<=j && saving[i]>=0){
            ans+=((j-i+1)/2);
        }
        cout<<ans<<endl;
    }
    return 0;
}