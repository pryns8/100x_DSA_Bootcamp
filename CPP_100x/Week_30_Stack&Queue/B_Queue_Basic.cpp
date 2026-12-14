#include <iostream>
#include <queue>

int main() {
    std::queue<int> q;

    // Add elements to the back
    q.push(10);
    q.push(20);
    q.push(30);

    std::cout << "Front: " << q.front() << "\n"; // Outputs 10
    std::cout << "Back: " << q.back() << "\n";   // Outputs 30

    // Process and remove elements in FIFO order
    while (!q.empty()) {
        std::cout << q.front() << " "; // Outputs: 10 20 30
        q.pop();                       // Removes the front element
    }

    return 0;
}
