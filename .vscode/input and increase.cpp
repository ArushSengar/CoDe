#include <iostream>
using namespace std;

int main() {
    int salary;
    cout << "Enter a salary : ";
    cin >> salary;

    salary = salary += 5000;

    cout << "now your salary is : " << salary;
   return 0;
}