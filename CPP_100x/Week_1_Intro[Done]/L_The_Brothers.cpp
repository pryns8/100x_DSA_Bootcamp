#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

const int MOD = 1e9 + 7;
const int INF = 1e9;

void solve() {
    string f_1, s_1;
    string f_2, s_2;
    cin>>f_1>>s_1;
    cin>>f_2>>s_2;

    if(s_1 == s_2){
        cout<<"ARE Brothers";
    }else{
        cout<<"NOT";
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