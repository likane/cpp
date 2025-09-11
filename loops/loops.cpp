#include <iostream>
using namespace std;

// loops
int main()
{
    int a;

    // for loop
    for (int i = 0; i < 5; i++)
    {
        cout << "looped" << endl;
    };

    int arr[4];

    for (int i = 0; i < 4; i++)
    {
        arr[i] = i;
    }

    // f(;;) -- infinite loop

    // WHILE AND DO WHILE
    int i = 0;
    while (i++ < 10)
    {
        cout << "out" << endl;
    }

    do
    {
        cout << "do while" << endl;
    } while (i);

    // NESTED LOOPS
    int nr = 1234;
    int nrOfDigits = 1;

    cout << 1234 / 10 << endl;

    int tmp = nr;
    while (tmp /= 10)
        nrOfDigits++;

    cout << "the number  " << nr << " has " << nrOfDigits << " digits" << endl;

    /*

    */

    for (int i = 1; i <= 10; i++)
    {
        if (i == 5)
            continue; // everything after continue instruction wont be evaluated

        if (i == 9)
            break; // everything after break wont be evaluated and we leave the loop

        for (int j = 1; j <= 10; j++)
        {
            cout << i * j << " ";
        }
        cout << endl;
    }
}