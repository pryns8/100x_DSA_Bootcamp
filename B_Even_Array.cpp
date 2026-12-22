#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

const int MOD = 1e9 + 7;
const int INF = 1e9;

void solve() {                                  //do again
    int n;
    cin >> n;

    vector<ll> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int wrong_even_pos = 0; // even index holding an odd number
    int wrong_odd_pos = 0;  // odd index holding an even number

    for (int i = 0; i < n; i++) {
        if (i % 2 != arr[i] % 2) {
            if (i % 2 == 0) {
                wrong_even_pos++;
            } else {
                wrong_odd_pos++;
            }
        }
    }

    if (wrong_even_pos != wrong_odd_pos) {
        cout << -1 << "\n";
    } else {
        cout << wrong_even_pos << "\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}