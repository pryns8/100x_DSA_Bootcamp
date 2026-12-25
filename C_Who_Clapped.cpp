#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

static const long long INF = 4e18;

void solve() {
    int n;
    if (!(cin >> n)) return;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    for (int i = 1; i < n; ++i) {
        if (a[i] - a[i - 1] > 1 || a[i - 1] - a[i] > 1) {
            cout << -1 << '\n';
            return;
        }
    }
    vector<int> run_left(n), run_right(n);
    run_left[0] = 0;
    for (int i = 1; i < n; ++i) {
        run_left[i] = (a[i - 1] == a[i] + 1) ? run_left[i - 1] : i;
    }

    run_right[n - 1] = n - 1;
    for (int i = n - 2; i >= 0; --i) {
        run_right[i] = (a[i + 1] == a[i] + 1) ? run_right[i + 1] : i;
    }

    vector<int> max_r(n, -1);
    for (int j = 0; j < n; ++j) {
        bool left_ok  = (j == 0 || a[j] <= a[j - 1]);
        bool right_ok = (j == n - 1 || a[j] <= a[j + 1]);
        if (left_ok && right_ok) {
            int l = run_left[j];
            int r = run_right[j];
            max_r[l] = max(max_r[l], r);
        }
    }

    int ans = 0;
    int cur_end = -1;
    int farthest = -1;
    for (int i = 0; i < n; ++i) {
        farthest = max(farthest, max_r[i]);
        if (i > cur_end) {
            if (farthest < i) {
                cout << -1 << '\n';
                return;
            }
            ++ans;
            cur_end = farthest;
        }
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}