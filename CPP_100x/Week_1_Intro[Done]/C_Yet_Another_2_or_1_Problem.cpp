#include <iostream>
using namespace std;

char s[2000005];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--) {
        int n, k;
        cin >> n >> k;
        cin >> s;

        int len = n;
        for (int step = 0; step < k; step++) {
            if (len == 0) break;

            if (len == 1) {
                int rem = k - step;
                char ch = s[0];
                for (int i = 0; i < rem; i++) {
                    s[len + i] = ch;
                }
                len += rem;
                break;
            }

            int l = 0, r = len - 1;
            int isPal = 1;
            while (l < r) {
                if (s[l] != s[r]) {
                    isPal = 0;
                    break;
                }
                l++;
                r--;
            }

            if (isPal) {
                s[len] = s[len - 1];
                len++;
            } else {
                len = len / 2;
            }
        }

        for (int i = 0; i < len; i++) {
            cout << s[i];
        }
        cout << '\n';
    }
    return 0;
}