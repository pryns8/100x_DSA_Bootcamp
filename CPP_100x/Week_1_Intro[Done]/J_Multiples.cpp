#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

const int MOD = 1e9 + 7;
const int INF = 1e9;

void solve() {
    int a, b;
    cin>>a>>b;

    if(a>b || a==b){
        if(a%b==0){
            cout<<"Multiples";
        }else{
            cout<<"No Multiples";
        }
        return;
    }else{
        if(b%a==0){
            cout<<"Multiples";
        }else{
            cout<<"No Multiples";
        }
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