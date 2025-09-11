#include <iostream>
using namespace std;

// arrays
int main()
{
    int a;

    int arr[3]; // TYPE NAME[SIZE_NR_OF_ELEMNTS]

    arr[0] = 10;
    arr[1] = 50;
    arr[2] = 256;

    cout << "arr [0] = " << arr[0] << ", address: " << &arr[0] << endl;

    // 2 dim array
    int biArr[3][4] = (0); // assigns default value of 0 to all slots
}
