#include <iostream>
using namespace std;

int main() {
    int a = 100, b = 2;

    // 1. Unary Operators (work on a single operand)
    cout << ++a << "\n";  // Pre-increment: 101
    cout << --b << "\n";  // Pre-decrement: 1

    // 2. Arithmetic Operators (Binary)
    cout << a + b << "\n"; // 102
    cout << a - b << "\n"; // 100
    cout << a * b << "\n"; // 101
    cout << a / b << "\n"; // 101
    cout << a % b << "\n"; // 0

    // 3. Relational Operators (1 = True, 0 = False)
    cout << (a > b) << "\n";  // 1 (True)
    cout << (a == b) << "\n"; // 0 (False)
    cout << (a != b) << "\n"; // 1 (True)

    // 4. Assignment Operators
    a += 10; // Same as a = a + 10 (111)
    cout << a << "\n";

    // 5. Logical Operators (1 = True, 0 = False)
    cout << (a > 50 && b < 5) << "\n"; // Logical AND: 1 (True)
    cout << (a < 50 || b < 5) << "\n"; // Logical OR:  1 (True)
    cout << !(a == b) << "\n";         // Logical NOT: 1 (True)

    return 0;
}
