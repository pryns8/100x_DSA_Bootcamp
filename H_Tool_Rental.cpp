#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        int n, k;
        cin >> n >> k;

        vector<int> a(n), b(n);
        for (int i = 0; i < n; ++i) cin >> a[i];
        for (int i = 0; i < n; ++i) cin >> b[i];

        int FULL = (1 << k) - 1;
        vector<int> cnt_a(1 << k, 0), cnt_b(1 << k, 0), cnt_both(1 << k, 0);

        for (int i = 0; i < n; ++i) {
            cnt_a[a[i]]++;
            cnt_b[b[i]]++;
            cnt_both[a[i] | b[i]]++;
        }

        auto sos = [&](vector<int>& f) {
            for (int bit = 0; bit < k; ++bit) {
                for (int mask = 0; mask <= FULL; ++mask) {
                    if (mask & (1 << bit)) {
                        f[mask] += f[mask ^ (1 << bit)];
                    }
                }
            }
        };

        sos(cnt_a);
        sos(cnt_b);
        sos(cnt_both);

        vector<long long> dp(1 << k, 0);
        dp[0] = cnt_a[0] + cnt_b[0] - cnt_both[0];

        for (int mask = 1; mask <= FULL; ++mask) {
            long long best_prev = 0;
            for (int bit = 0; bit < k; ++bit) {
                if (mask & (1 << bit)) {
                    best_prev = max(best_prev, dp[mask ^ (1 << bit)]);
                }
            }
            int cnt = cnt_a[mask] + cnt_b[mask] - cnt_both[mask];
            dp[mask] = best_prev + (mask == FULL ? 0 : cnt);
        }

        long long ans = 1LL * n * k - dp[FULL];
        cout << ans << '\n';
    }

    return 0;
}