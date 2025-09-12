#include <iostream>
using namespace std;

int globalVar;

void welcome();
bool isNumber(string);
void enterName();
double add(double a, double b) { return a + b; }; // inline function
// overloading functions
int power(int, int);
double power(double, int); // totally valid, computer will know which one to use based on type of param

// loops and functions
void initMenu();
void menuDecision(int);
// functions / Methods
int main()
{
    int a, b;

    enterName();

    cout << power(3, 2) << endl;

    int choice;
    initMenu();
    cin >> choice;
    menuDecision(choice);
    return 0;
}

void welcome()
{
    cout << "Hello, welcome in my progrma" << endl;
}

bool isNumber(string tmp)
{
    bool isNumber = true;

    if (tmp[0] == '0')
        // isNumber = false;
        return false;
    for (int i = 0; i < (tmp.length() && isNumber); i++)
    {
        if (!(tmp[i] >= 48 && tmp[i] <= 57))
        {
            // isNumber = false;
            // break;
            return false;
        }
        return true;
    }
}

void enterName()
{
    string tmp;

    cout << "Enter the number: " << endl;
    cin >> tmp;

    if (isNumber(tmp))
        cout << "Number entered properly " << endl;
    else
        cout << "Number wasn't entered properly " << endl;
}

int power(int b, int e)
{
    int tmp = b;
    while (e-- > 1)
    {
        b *= tmp;
    }

    return b;
}

double power(double b, int e)
{
    int tmp = b;
    while (e-- > 1)
    {
        b *= tmp;
    }

    return b;
}

void initMenu()
{
    cout << "Enter Option: " << endl;
    cout << "Circle " << endl;
    cout << "Square " << endl;
    cout << "Rectangle " << endl;
    cout << "Triangle " << endl;
}

void menuDecision(int choice)
{
    switch (choice)
    {
    case 1:
        break;
    case 2:
        break;
    }
}