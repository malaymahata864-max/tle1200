#include <bits/stdc++.h>
using namespace std;

int main() {
     long long int n, k;
    cin >> n >> k;
    long long x;
    cin >> x;
    vector<long long> arr(n);
    for ( long long int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    sort(arr.begin(), arr.end());

    // Compute the actual gaps
    vector<long long> gaps;
    for ( long long int i = 1; i < n; i++) {
        long long diff = arr[i] - arr[i - 1];
        if (diff > x) {
            gaps.push_back(diff);
        }
    }

    // Initial number of groups = 1 + number of large gaps
   long long  int grp= 1 + gaps.size();

    // Sort the gaps
    sort(gaps.begin(), gaps.end());

    // Try to merge using operations (smallest gaps first)
    for (long long gap : gaps) {
        long long ops_needed = (gap - 1) / x; // Minimum number of x-bridges needed
        if (k >= ops_needed) {
            k -= ops_needed;
            grp--;
        } else {
            break;
        }
    }

    cout << grp << endl;
    return 0;
}