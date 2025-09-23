#include <iostream>
using namespace std;

// enum

enum dayOfWeek
{
    M = 1,
    TU,
    W,
    TH,
    F,
    SA,
    SN
};

string getDay(dayOfWeek);

int main()
{
    int a, b;

    dayOfWeek d = M;

    cout << d << endl;

    cout << dayOfWeek(TU) << endl;

    // reference variablees

    string name = "Agnes";
    cout << "Value of Variables: " << name << " address of Bariable is: " << &name << endl;

    string &nr_6 = name;
    cout << "Value of Variables: " << nr_6 << " address of Bariable is: " << &nr_6 << endl;

    nr_6 = "Scott";

    cout << "Value of Variables: " << name << " address of Bariable is: " << &name << endl;
    cout << "Value of Variables: " << nr_6 << " address of Bariable is: " << &nr_6 << endl;

    return 0;
}

string getDay(dayOfWeek d)
{
    switch (d)
    {
    case M:
        /* code */
        break;

    default:
        break;
    }
}