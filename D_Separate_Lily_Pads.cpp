#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    map<int, long long> cnt;
    vector<long long> pow2(n + 35, 0);

    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        if ((x & (x - 1)) == 0) {
            pow2[__builtin_ctz(x)]++;
        } else {
            cnt[x]++;
        }
    }

    long long moves = 0;
    for (auto it = cnt.begin(); it != cnt.end(); ++it) {
        int x = it->first;
        long long c = it->second;
        if (c > 1) {
            long long extra = c - 1;
            moves += extra;
            int nxt = x + (x & -x);
            if ((nxt & (nxt - 1)) == 0) {
                pow2[__builtin_ctz(nxt)] += extra;
            } else {
                cnt[nxt] += extra;
            }
        }
    }

    for (int k = 0; k < (int)pow2.size() - 1; ++k) {
        if (pow2[k] > 1) {
            long long extra = pow2[k] - 1;
            moves += extra;
            pow2[k + 1] += extra;
        }
    }

    cout << moves << '\n';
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