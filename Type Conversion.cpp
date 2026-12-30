#include <iostream>
using namespace std;

int main() {
    double a = 10;
    int d = a; // automatic - implicit
    cout << d << "\n";
    
    double b = 10.32;
    int c = (int)a; // Explicit
    cout << d << "\n";
    
    // How ASCII Works Across Programming Languages
    
    char ch = 'A';
    int asciiValue = ch; // Implicitly converts 'A' to 65

    int code = 97;
    char letter = code;  // Implicitly converts 97 to 'a'   
    return 0;
}

/*

Quick Cheat Sheet to Remember

• Uppercase ('A' to 'Z'): Starts at 65 ('A' = 65, 'Z' = 90)
• Lowercase ('a' to 'z'): Starts at 97 ('a' = 97, 'z' = 122)
• Digits ('0' to '9'): Starts at 48 ('0' = 48, so '1' = 49, '9' = 57)

*/
