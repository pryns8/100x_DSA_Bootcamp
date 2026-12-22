#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

const int MOD = 1e9 + 7;
const int INF = 1e9;

void solve() {
    int n;
    ll target;
    cin >> n >> target;

    vector<pair<ll, int>> arr(n);                       // Solve again
    for (int i = 0; i < n; i++) {
        cin >> arr[i].first;
        arr[i].second = i + 1;
    }

    sort(arr.begin(), arr.end());

    int left = 0;
    int right = n - 1;
    while (left < right) {
        ll sum = arr[left].first + arr[right].first;
        if (sum == target) {
            cout << arr[left].second << " " << arr[right].second << '\n';
            return;
        }
        if (sum < target) {
            ++left;
        } else {
            --right;
        }
    }

    cout << "IMPOSSIBLE\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}