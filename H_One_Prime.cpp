#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

const int MOD = 1e9 + 7;
const int INF = 1e9;

void solve() {
    int n;
    cin>>n;

    bool flag;
    for(int i=2; i<n; i++){
        if(n%i==0){
            flag = true;
            break;
        }else{
            flag=false;
        }
    }

    if(flag){
        cout<<"NO";
    }else{
        cout<<"YES";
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