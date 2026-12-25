
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin >> n;

    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    vector<vector<int>> adj(n);
    vector<int> to(2 * (n - 1));

    int id = 0;

    for (int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;
        --u;
        --v;

        to[id] = v;
        adj[u].push_back(id++);

        to[id] = u;
        adj[v].push_back(id++);
    }

    // Directed edge DP
    vector<int> dp(2 * (n - 1), 0);
    vector<bool> good(2 * (n - 1), false);

    // Build an iterative DFS order
    vector<int> parent(n, -1);
    vector<int> parentEdge(n, -1);
    vector<int> order;

    parent[0] = 0;
    order.push_back(0);

    for (int i = 0; i < (int)order.size(); i++) {
        int u = order[i];

        for (int e : adj[u]) {
            int v = to[e];

            if (v == parent[u]) continue;

            parent[v] = u;
            parentEdge[v] = e ^ 1;
            order.push_back(v);
        }
    }

    // PASS 1: Child -> Parent
    for (int i = n - 1; i >= 1; i--) {
        int u = order[i];

        int bad = 0;
        ll sum = 0;

        for (int e : adj[u]) {
            if (e == parentEdge[u]) continue;

            int incoming = e ^ 1;

            if (!good[incoming]) bad++;
            sum += dp[incoming];
        }

        int e = parentEdge[u];
        int p = to[e];

        good[e] = (a[u] < a[p] && bad == 0);

        if (good[e]) {
            dp[e] = 0;
        } else {
            dp[e] = 1 + sum;
        }
    }

    // PASS 2: Parent -> Child (Rerooting)
    vector<ll> ans(n);

    for (int u : order) {
        int bad = 0;
        ll sum = 0;

        // Collect all incoming messages
        for (int e : adj[u]) {
            int incoming = e ^ 1;

            if (!good[incoming]) bad++;
            sum += dp[incoming];
        }

        // Answer when bird sits at u
        ans[u] = 1 + sum;

        // Calculate outgoing messages
        for (int e : adj[u]) {
            int v = to[e];
            int incoming = e ^ 1;

            int remainingBad = bad - (!good[incoming]);
            ll remainingSum = sum - dp[incoming];

            good[e] = (a[u] < a[v] &&
                       remainingBad == 0);

            if (good[e]) {
                dp[e] = 0;
            } else {
                dp[e] = 1 + remainingSum;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        cout << ans[i] << " ";
    }

    cout << '\n';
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
