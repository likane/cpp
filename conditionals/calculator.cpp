#include <iostream>
using namespace std;

int main()
{
    double var1, var2;
beginning:
    system("cls");
    cout << "Enter first num: " << endl;
    cin >> var1;

    cout << "Enter second num: " << endl;
    cin >> var2;

    cout << "What do you want to calc: " << endl;
    cout << "+ - add" << endl;
    cout << "- - subtract" << endl;
    cout << "* - multiply" << endl;
    cout << "/ - divide" << endl;

    char decision;
    cin >> decision;
    system("cls");
    switch (decision)
    {
    case '+':
        cout << var1 << " + " << var2 << " = " << (var1 + var2) << endl;
        break;
    case '-':
        cout << var1 << " - " << var2 << " = " << (var1 - var2) << endl;
        break;
    case '*':
        cout << var1 << " * " << var2 << " = " << (var1 * var2) << endl;
        break;
    case '/':
        if (var2)
            cout << var1 << " / " << var2 << " = " << (var1 / var2) << endl;
        else
            cout << "You can't divide by 0" << endl;
        break;
    default:
        cout << "You typed wrong char"
    }

    char decision2;

    cout << "Do you want to continue the program? (Y/N) " << endl;
    cin >> decision2;

    if (decision2 == 'y' || decision2 == 'Y')
        goto beginning;

    return 0;
}