#include <iostream>
#include <stack>
using namespace std;

int main() {
    std::stack<int> s;

    // 1. Push elements onto the stack
    s.push(10);
    s.push(20);
    s.push(30); // 30 is now at the top

    std::cout << "Current size: " << s.size() << "\n"; // Output: 3

    // 2. Access and pop elements (LIFO order)
    while (!s.empty()) {
        std::cout << s.top() << " "; // Prints: 30 20 10
        s.pop();                     // Removes the top element
    }

    //Operations On stack are: 1. Push 2. Pop 3. Top 4. Size 5. Empty

    return 0;
}
