#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

const int MOD = 1e9 + 7;
const int INF = 1e9;

void solve() {
    long long k, n, w;
    cin>>k>>n>>w;

    long long sum = 0;
    for(int i=1; i<=w; i++){
        sum += k*i;
    }

    if(sum<n){
        cout<<"0\n";
    }else{
        cout<<sum-n<<"\n";
    }

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}