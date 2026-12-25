#include <iostream>
#include <vector>
#include <cstdint>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        int n;
        cin >> n;

        vector<int> parity(n + 1, 0);
        vector<long long> pref(n + 1, 0);

        int p = 0;
        long long cur = 0;
        for (int i = 1; i <= n; ++i) {
            char op;
            cin >> op;
            if (op == 'S') {
                p ^= 1;
            } else {
                long long x;
                cin >> x;
                cur += (p == 0 ? x : -x);
            }
            parity[i] = p;
            pref[i] = cur;
        }

        auto count_pairs = [&](int target_parity) -> long long {
            vector<long long> vals;
            vals.reserve(n + 1);
            for (int i = 0; i <= n; ++i) {
                if (parity[i] == target_parity) {
                    vals.push_back(pref[i]);
                }
            }
            sort(vals.begin(), vals.end());

            long long ans = 0;
            for (size_t i = 0; i < vals.size(); ) {
                size_t j = i;
                while (j < vals.size() && vals[j] == vals[i]) ++j;
                long long cnt = static_cast<long long>(j - i);
                ans += cnt * (cnt - 1) / 2;
                i = j;
            }
            return ans;
        };

        long long ans = count_pairs(0) + count_pairs(1);
        cout << ans << '\n';
    }

    return 0;
}