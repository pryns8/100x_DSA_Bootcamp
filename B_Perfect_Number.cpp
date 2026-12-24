#include <iostream>
using namespace std;

int main() {
    long long k;
    if (!(cin >> k)) return 0;

    long long count = 0;
    long long num = 19;

    while (true) {
        long long temp = num;
        int digit_sum = 0;
        while (temp > 0) {
            digit_sum += (int)(temp % 10);
            temp /= 10;
        }
        if (digit_sum == 10) {
            count++;
            if (count == k) {
                cout << num << '\n';
                break;
            }
        }
        num++;
    }

    return 0;
}