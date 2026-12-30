#include <iostream>
using namespace std;

int main() {
    int a , b ,c, sum;
    cout << "enter three number: = ";
    cin >> a >> b >> c;

    sum = a+b+c;
    cout << "Total of number is := " << sum << endl << "avg is := " << sum/(double)3;
    
    return 0;
}