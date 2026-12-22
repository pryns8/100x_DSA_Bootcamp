#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin >> n;
    
    vector<int> arr(n);                         //Do again
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    unordered_map<int, int> last_occurrence;
    last_occurrence.reserve(n * 2);
    last_occurrence.max_load_factor(0.5);
    
    int left = 0;
    int maxLen = 0;
    
    for (int right = 0; right < n; right++) {
        if (last_occurrence.count(arr[right])) {
            left = max(left, last_occurrence[arr[right]] + 1);
        }
        
        last_occurrence[arr[right]] = right;
        maxLen = max(maxLen, right - left + 1);
    }
    
    cout << maxLen << endl;
    
    return 0;
}