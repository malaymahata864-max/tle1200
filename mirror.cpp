#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int test;
    cin >> test;
    while (test--) {
        int n;
        cin >> n;
        vector<vector<char>> arr(n, vector<char>(n));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cin>>arr[i][j];
            }
        }

        int ans = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n ; j++) {
                // Collect the 4 symmetric values
                

                int cnt =0;
                if(arr[i][j]=='1'){
                    cnt++;
                }
                if(arr[n-1-j][i]=='1'){
                    cnt++;
                }
                if(arr[n-1-i][n-1-j]=='1'){
                    cnt++;
                }
                if(arr[j][n-1-i]=='1'){
                    cnt++;
                }
               ans+=min(cnt,4-cnt);
               arr[i][j]='1';
               arr[n-1-j][i]='1';
               arr[n-1-i][n-1-j]='1';
               arr[j][n-1-i]='1';
            }
        }

        cout << ans << '\n';
    }

    return 0;
}