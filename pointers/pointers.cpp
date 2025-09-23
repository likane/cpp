#include <iostream>
using namespace std;

// pointers
int main()
{
    int a, b;
    int var = 5;
    a = 20;
    cout << &var << endl;
    cout << *&var << endl;

    int *p;

    p = &var;

    cout << p << endl;
    cout << *p << endl;

    *p = 20;

    p = &a;

    int *const p2 = &var; // constant pointer

    int ord = 10;

    int *ord_p = &ord;

    cout << "ord" << ord << endl;        // integer value
    cout << "&ord " << &ord << endl;     // integer value
    cout << "ord_p " << ord_p << endl;   // address
    cout << "*ord_p " << *ord_p << endl; // integer value from pointed place
    cout << "&ord_p " << &ord_p << endl; // address of pointer itself

    return 0;
}