#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<long long> fv(n + 1);

    for (int i = 1; i <= n; i++) {
        cin >> fv[i];
    }

    vector<int> dp(n + 1, 0);

    // {group length, last possible position}
    priority_queue<
        pair<long long, long long>,
        vector<pair<long long, long long>>,
        greater<pair<long long, long long>>
    > pq;

    for (int i = 1; i <= n; i++) {

        if (fv[i] <= n) {
            pq.push({fv[i], i + fv[i] - 1});
        }

        // Remove expired guides
        while (!pq.empty() && pq.top().second < i) {
            pq.pop();
        }

        // Skip current position
        dp[i] = dp[i - 1];

        // Form a valid group ending at i
        if (!pq.empty() && pq.top().first <= i) {
            long long len = pq.top().first;

            dp[i] = max(dp[i], dp[i - len] + 1);
        }
    }

    int gh = dp[n];

    cout << gh << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}