
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin >> n;

    vector<ll> vq(n);
    for (auto &x : vq) cin >> x;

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

    vector<int> dp(2 * (n - 1), 0);
    vector<bool> good(2 * (n - 1), false);

    vector<int> parent(n, -1);
    vector<int> parentEdge(n, -1);
    vector<int> order;

    parent[0] = 0;
    order.push_back(0);

    for (int i = 0; i < (int)order.size(); i++) {
        int u = order[i];

        for (int e : adj[u]) {
            int w = to[e];

            if (w == parent[u]) continue;

            parent[w] = u;
            parentEdge[w] = e ^ 1;

            order.push_back(w);
        }
    }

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

        good[e] = (vq[u] < vq[p] && bad == 0);

        dp[e] = good[e] ? 0 : 1 + sum;
    }

    vector<ll> f(n);

    for (int u : order) {
        int bad = 0;
        ll sum = 0;

        for (int e : adj[u]) {
            int incoming = e ^ 1;

            if (!good[incoming]) bad++;
            sum += dp[incoming];
        }

        f[u] = 1 + sum;

        for (int e : adj[u]) {
            int incoming = e ^ 1;

            int remainingBad = bad - (!good[incoming]);
            ll remainingSum = sum - dp[incoming];

            int w = to[e];

            good[e] = (vq[u] < vq[w] &&
                       remainingBad == 0);

            dp[e] = good[e] ? 0 : 1 + remainingSum;
        }
    }
    ll mn = *min_element(f.begin(), f.end());

    int kz = 0;

    for (int i = 0; i < n; i++) {
        if (f[i] == mn) kz++;
    }

    cout << kz << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}
