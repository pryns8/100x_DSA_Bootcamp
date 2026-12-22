#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

const int MOD = 1e9 + 7;
const int INF = 1e9;

void solve() {
    int a;
    cin>>a;
    string s;
    cin>>s;
    int b;
    cin>>b;

    if(a>b && s==">"){
        cout<<"Right";
    }else if(a<b && s=="<" ){
        cout<<"Right";
    }else if(a==b && s=="="){
        cout<<"Right";
    }else{
        cout<<"Wrong";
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