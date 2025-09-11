#include <iostream>
using namespace std;

// operators
int main()
{
    int a, b;
    cout << "Enter a: " << endl;
    cin >> a;

    cout << "Enter b: " << endl;
    cin >> b;

    if (a > b)
        cout << a << " > " << b << endl;

    int x = 50;

    switch (x)
    {
    case 0:
        cout << "Printed when x is 0" << endl;
    case 50:
        cout << "Printed when x is 50" << endl;
    default:
        cout << "Default case" << endl;
    }

    return 0;
}
