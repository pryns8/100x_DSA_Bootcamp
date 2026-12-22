#include <iostream>
#include <unordered_map>

using namespace std;

int main() {
    int n;
    cin >> n;

    unordered_map<int, int> counts;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        counts[x]++;
    }

    long long removals = 0;
    for (auto const& pair : counts) {
        int x = pair.first;
        int c = pair.second;
        
        if (c >= x) {
            removals += (c - x);
        } else {
            removals += c;
        }
    }

    cout << removals << "\n";
    return 0;
}