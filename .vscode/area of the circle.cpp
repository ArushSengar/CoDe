#include <iostream>
using namespace std;
#include <math.h>

int main() {
    
    float r , PI , area , temp;
    PI = 3.14;

    cout << "Enter radius : "; 
    
    cin >> r;
    area = PI * r * r;
    cout << "area circle : " << area ; 
    return 0;
}