#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

const int MOD = 1e9 + 7;
const int INF = 1e9;

void solve() {
    int t;
    cin >> t;
    vi arr(t);
    for (int i = 0; i < t; i++) {
        cin >> arr[i];
    }

    // Step 1: Sort the array so we can jump instead of checking one by one
    sort(arr.begin(), arr.end());

    int k;
    cin >> k;
    for (int i = 0; i < k; i++) {
        int l, r;
        cin >> l >> r;

        // Step 2: Find the first index where arr[mid] >= l
        int low = 0, high = t - 1, first = t;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (arr[mid] >= l) {
                first = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        // Step 3: Find the first index where arr[mid] > r
        low = 0, high = t - 1;
        int last = t;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (arr[mid] > r) {
                last = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        // Your exact count variable, calculated instantly
        int count = last - first;
        cout << count << " ";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    // Removed cin >> t here because this problem has only 1 test case
    solve();

    return 0;
}
