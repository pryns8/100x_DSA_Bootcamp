#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;

const int MOD = 1e9 + 7;
const int INF = 1e9;

void solve() {
    int n, k;
    cin>>n>>k;                          //DO Again

    int arr[n];
    bool flag = false;
    for(int i=0; i<n; i++){
        cin>>arr[i];
        if(arr[i]==0){
            flag = true;
        }
    }

    if(flag){
        cout<<"0\n";
        return;
    }

    int count = 0;
    for(int i=0; i<n; i++){
        if(arr[i]>=arr[k]){
            count++;
        }else{
            break;
        }
    }
    cout<<count<<"\n";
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