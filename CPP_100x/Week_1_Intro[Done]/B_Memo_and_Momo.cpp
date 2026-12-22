#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

const int MOD = 1e9 + 7;
const int INF = 1e9;

void solve() {
    long long a, b, k;
    cin>>a>>b>>k;

    if(a%k==0 && b%k==0){
        cout<<"Both";
    }else if(a%k==0){
        cout<<"Memo";
    }else if(b%k==0){
        cout<<"Momo";
    }else{
        cout<<"No One";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}