#include <iostream>

using namespace std;

static long long a[200005];
static long long pref_max[200005];
static long long pref_sum[200005];
static long long lift_sum[200005];

int main() {
    ios::sync_with_stdio(false);                    //Solve Again
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) {
        return 0;
    }

    while (t--) {
        int n;
        long long x;
        cin >> n >> x;

        for (int i = 1; i <= n; ++i) {
            cin >> a[i];
        }

        pref_max[0] = 0;
        pref_sum[0] = 0;
        lift_sum[0] = 0;

        int first_ge = -1;
        for (int i = 1; i <= n; ++i) {
            if (i == 1 || a[i] > pref_max[i - 1]) {
                pref_max[i] = a[i];
            } else {
                pref_max[i] = pref_max[i - 1];
            }

            pref_sum[i] = pref_sum[i - 1] + pref_max[i];

            long long lifted = pref_max[i] < x ? x : pref_max[i];
            lift_sum[i] = lift_sum[i - 1] + lifted;

            if (first_ge == -1 && a[i] >= x) {
                first_ge = i;
            }
        }

        for (int i = 1; i <= n; ++i) {
            long long front_cost = x + lift_sum[i];
            long long ans = front_cost;

            if (first_ge != -1 && first_ge <= i) {
                long long after_cost = pref_sum[i] + pref_max[i];
                if (after_cost > ans) {
                    ans = after_cost;
                }
            }

            if (i > 1) {
                cout << ' ';
            }
            cout << ans;
        }
        cout << '\n';
    }

    return 0;
}