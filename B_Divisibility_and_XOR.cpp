
#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n, k;                     //Do Again
    cin >> n >> k;

    if (k > n + 1) {
        cout << "NO\n";
        return;
    }

    cout << "YES\n";

    if (k == 1) {
        cout << 1 << "\n";
        cout << (1LL << n) << "\n";
        return;
    }

    if (k == 2) {
        cout << 2 << "\n";
        cout << "1 " << ((1LL << n) + 1) << "\n";
        return;
    }

    long long m = k;

    if ((n - m + 3) % 2 != 0) {
        m++;
    }

    cout << m << "\n";
    cout << 1;

    for (int i = 0; i < m - 2; i++) {
        cout << " " << (3LL << i);
    }

    long long last = (1LL << n) + (1LL << (m - 2));

    cout << " " << last << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
