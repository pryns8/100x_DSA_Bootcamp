#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

const int MOD = 1e9 + 7;
const int INF = 1e9;

void solve() {
    int n;
    string str;
    cin >> n >> str;

    array<bool, 26> seen{};             //Solve Again
    int distinct = 0;

    for (char c : str) {
        char lower = static_cast<char>(tolower(static_cast<unsigned char>(c)));
        if (lower >= 'a' && lower <= 'z') {
            int idx = lower - 'a';
            if (!seen[idx]) {
                seen[idx] = true;
                distinct++;
            }
        }
    }

    cout << (distinct == 26 ? "YES\n" : "NO\n");
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}