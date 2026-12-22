#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

const int MOD = 1e9 + 7;
const int INF = 1e9;

void solve() {
    int n;
    cin >> n;

    vector<int> arr(n), arr2(n);
    
    // Read array A
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    // Read array B
    for (int i = 0; i < n; i++) {
        cin >> arr2[i];
    }

    sort(arr.begin(), arr.end());
    sort(arr2.begin(), arr2.end());

    if (arr == arr2) {
        cout << "yes\n";
    } else {
        cout << "no\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}