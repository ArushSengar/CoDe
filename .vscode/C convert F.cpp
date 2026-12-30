#include <iostream>
using namespace std;

int main() {
    float C , F;
    cout << "Enter Celsius : ";    
    cin >> C; 
    F = (C * 9/5) + 32;
    cout << "Fahrenheit is : " << F;
    return 0;
}