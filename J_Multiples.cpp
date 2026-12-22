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

    if(a>b && a%b==0){
        cout<<"Multiples\n";
    }else if(b>a && b%a==0){
        cout<<"Multiples\n";
    }else if(a==b){
        cout<<"Multiples\n";
    }else{
        cout<<"No Multiples\n";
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