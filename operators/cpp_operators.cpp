#include <iostream>
using namespace std;

// operators
int main()
{
    int a = 10;
    int b = 4;

    cout << a + b << endl;
    cout << a - b << endl;
    cout << a * b << endl;
    cout << a / b << endl;
    // modula %
    cout << a % b << endl;
    // incrementation
    int c = 1;
    c += 1;
    cout << c << endl;

    int d = 1;
    cout << d++ << endl;

    cout << d << endl;
    // decrementation

    // Relational operators
    cout << (a == b) << endl;
    cout << (a != b) << endl;
    cout << !(a == b) << endl;

    // Logical Operators
    // And/ or etc

    cout << (a == b && 6 != 5) << endl;
    cout << (a == b || 6 != 5) << endl;

    // BITWISE OPERATORS
    cout << (10 & 2) << endl;
    cout << (~2) << endl;

    return 0;
}