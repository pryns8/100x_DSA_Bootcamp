#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long a, b;                         //Do Again       //Do Again
        cin >> a >> b;

        if (a == b) {
            cout << -1 << '\n';
            continue;
        }

        long long ans = -1;
        long long x = a, y = b;

        // Check prime factors up to sqrt(max(x, y))
        for (long long p = 2; p * p <= x || p * p <= y; ++p) {
            if (x % p == 0 || y % p == 0) {
                long long pow_min = 1;
                while (x % p == 0 && y % p == 0) {
                    x /= p;
                    y /= p;
                    pow_min *= p;
                }
                if (x % p == 0 || y % p == 0) {
                    while (x % p == 0) x /= p;
                    while (y % p == 0) y /= p;
                    long long cand = pow_min * p;
                    if (ans == -1 || cand < ans) {
                        ans = cand;
                    }
                }
            }
        }

        // Handle any remaining prime factor > sqrt
        if (x != y) {
            if (x > 1) {
                if (ans == -1 || x < ans) ans = x;
            }
            if (y > 1) {
                if (ans == -1 || y < ans) ans = y;
            }
        }

        cout << ans << '\n';
    }
    return 0;
}