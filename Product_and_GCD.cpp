#include <iostream>
using namespace std;

int main() {
    long long N, P;
    if (!(cin >> N >> P)) return 0;

    long long ans = 1;
    long long temp = P;

    for (long long d = 2; d * d <= temp; ++d) {
        if (temp % d == 0) {
            long long cnt = 0;
            while (temp % d == 0) {
                temp /= d;
                ++cnt;
            }
            long long exp = cnt / N;
            for (long long i = 0; i < exp; ++i) {
                ans *= d;
            }
        }
    }

    if (temp > 1) {
        // Remaining prime has exponent 1; contributes only when N == 1.
        if (N == 1) {
            ans *= temp;
        }
    }

    cout << ans << "\n";
    return 0;
}