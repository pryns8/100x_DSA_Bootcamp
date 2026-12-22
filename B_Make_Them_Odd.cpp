#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vll = vector<ll>;

void solve() {
    int n;
    cin >> n;
    
    vll arr(n);
    for (int j = 0; j < n; j++) {
        cin >> arr[j];
    }

    set<ll> processed;
    int moves = 0;
    for (ll value : arr) {
        while (value % 2 == 0) {            //Do Again
            if (!processed.insert(value).second) {
                break;
            }
            ++moves;
            value /= 2;
        }
    }

    cout << moves << "\n";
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
