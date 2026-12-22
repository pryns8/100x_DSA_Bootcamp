#include <iostream>

int main() {
    long long N, A, B, C, D;
    if (!(std::cin >> N >> A >> B >> C >> D)) {             //Do Again
        return 0;
    }

    long long diff = B - C;
    if (diff < 0) {
        diff = -diff;
    }

    if (diff > 1) {
        std::cout << "No\n";
        return 0;
    }

    if (B == 0 && C == 0 && A > 0 && D > 0) {
        std::cout << "No\n";
        return 0;
    }

    std::cout << "Yes\n";
    return 0;
}
