#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;

    long long p = 1;
    long long temp = n;
    
    // Find the place value of the leading digit
    while (temp >= 10) {
        temp /= 10;
        p *= 10;
    }

    long long next_lucky = (temp + 1) * p;
    cout << next_lucky - n << "\n";

    return 0;
}