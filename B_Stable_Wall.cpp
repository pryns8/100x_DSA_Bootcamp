#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

void solve() {
    int n, m;
    if (!(cin >> n >> m)) return;
    vector<string> layers(n);
    for (int i = 0; i < n; ++i) {
        cin >> layers[i];
    }

    sort(layers.begin(), layers.end(), [](const string& a, const string& b) {
        int ca = count(a.begin(), a.end(), '#');
        int cb = count(b.begin(), b.end(), '#');
        if (ca != cb) return ca > cb;
        return a < b;
    });

    for (int i = 1; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (layers[i][j] == '#' && layers[i - 1][j] != '#') {
                cout << "NO\n";
                return;
            }
        }
    }

    cout << "YES\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (cin >> t) {
        while (t--) solve();
    }
    return 0;
}