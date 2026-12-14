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

    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    int count_even = 0;
    int count_odd = 0;
    int count_positive = 0;
    int count_negative = 0;

    for(int i=0; i<n; i++){
        if(arr[i]%2==0){
            ++count_even;
        }
        if(arr[i]%2!=0 ||arr[i]==1){
            count_odd++;
        }
        if(arr[i]>0){
            count_positive++;
        }
        if(arr[i]<0){
            count_negative++;
        }
    }

    cout<<"Even: "<<count_even<<endl;
    cout<<"Odd: "<<count_odd<<endl;
    cout<<"Positive: "<<count_positive<<endl;
    cout<<"Negative: "<<count_negative<<endl;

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