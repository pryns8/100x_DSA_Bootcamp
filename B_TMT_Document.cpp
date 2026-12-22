#include <iostream>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {                   //DO again
        int n;
        cin >> n;
        char s[100005];
        cin >> s;

        int t_count = 0, m_count = 0;
        bool ok = true;

        // Forward pass: every 'M' needs a 'T' before it
        for (int i = 0; i < n; i++) {
            if (s[i] == 'T') t_count++;
            else m_count++;

            if (m_count > t_count) {
                ok = false;
                break;
            }
        }

        // Check total counts: 'T' must be exactly double 'M'
        if (t_count != 2 * m_count) {
            ok = false;
        }

        // Backward pass: every 'M' needs a 'T' after it
        if (ok) {
            t_count = 0;
            m_count = 0;
            for (int i = n - 1; i >= 0; i--) {
                if (s[i] == 'T') t_count++;
                else m_count++;

                if (m_count > t_count) {
                    ok = false;
                    break;
                }
            }
        }

        if (ok) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}