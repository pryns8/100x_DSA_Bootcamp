#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

const int MOD = 1e9 + 7;
const int INF = 1e9;

void solve()
{
    long long a, d, l, r, k;
    cin >> a >> d >> l >> r >> k;

    long long cur = a;
    if (l <= cur && cur <= r)
    {
        cur = r + 1;
    }

    for (int i = 2; i <= k; i++)
    {
        long long nxt = cur + d;
        if (l <= nxt && nxt <= r)
        {
            nxt = r + 1;
        }
        cur = nxt;
    }

    cout << cur << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}