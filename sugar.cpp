#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        long long n, x;
        cin >> n >> x;

        vector<long long> prices(n);

        for(int i=0;i<n;i++)
            cin >> prices[i];

        sort(prices.begin(), prices.end());

        vector<long long> pref(n);
        pref[0]=prices[0];

        for(int i=1;i<n;i++)
            pref[i]=pref[i-1]+prices[i];

        long long ans=0;

        for(int i=0;i<n;i++) {
            if(pref[i]>x) break;

            long long days=(x-pref[i])/(i+1);

            ans+=(days+1);
        }

        cout<<ans<<"\n";
    }

    return 0;
}