#include <iostream>
using namespace std;

int main() {
    char c;
    
    cin >> c;

    int ascii = static_cast<int>(c);

    cout << ascii;
    return 0;
}