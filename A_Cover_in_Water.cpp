#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

const int MOD = 1e9 + 7;
const int INF = 1e9;

void solve() {
    int n;
    cin >> n;

    string s;
    cin >> s;

    int count = 0;
    bool found = false;

    for(int i = 0; i < n; i++) {

        if(s[i] == '.') {
            count++;
        }

        if(i > 0 && i < n-1) {
            if(s[i-1] == '.' && s[i] == '.' && s[i+1] == '.') {
                found = true;
            }
        }
    }

    if(found) {
        cout << 2 << endl;
    } else {
        cout << count << endl;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}