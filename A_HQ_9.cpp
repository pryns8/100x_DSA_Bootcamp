#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

const int MOD = 1e9 + 7;
const int INF = 1e9;

void solve() {
    string s;
    cin>>s;

    for(char c : s){
        if(c=='H' || c=='Q' || c=='9'){
            cout<<"YES"<<endl;
            return;
        }
    }
            cout<<"NO"<<endl;
            return;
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