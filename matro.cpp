#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> arr(n);
        for(int i = 0; i < n; i++){
            cin >> arr[i];
        }

       map<int, int> freq;
        for(int x : arr) freq[x]++;

        sort(arr.begin(), arr.end());

        int ans = 0;
        for(int i = 0; i < n; i++){
            int x = arr[i];
            if(freq[x] == 0) continue;

            // Start a new sequence
            while(freq[x]){
                freq[x]--;
                x++;
            }
            ans++;
        }

        cout << ans << "\n";
    }
    return 0;
}

              