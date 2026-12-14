#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    ll a, b, c, d;
    if (!(cin >> a >> b >> c >> d)) return;

    if (a + b - c == d ||
        a - b + c == d ||
        a + b * c == d ||
        a - b * c == d ||
        a * b + c == d ||
        a * b - c == d) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}