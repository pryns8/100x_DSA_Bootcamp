#include <iostream>
#include <string>

int main() {
    int n;
    std::string t;
    std::cin >> n >> t;             //Do Again

    int x = 0, y = 0;
    int dir = 0; // 0: East, 1: South, 2: West, 3: North

    for (int i = 0; i < n; i++) {
        if (t[i] == 'R') {
            dir = (dir + 1) % 4;
        } else { // t[i] == 'S'
            if (dir == 0) {
                x++; // East
            } else if (dir == 1) {
                y--; // South
            } else if (dir == 2) {
                x--; // West
            } else if (dir == 3) {
                y++; // North
            }
        }
    }

    std::cout << x << " " << y << "\n";
    return 0;
}