#include <iostream>
using namespace std;

int absolute(int num)
{
    if (num < 0)
        return -num;
    else
        return num;
}

float absolute(float num)
{
    if (num < 0)
        return -num;
    else
        return num;
}

int main()
{
    int intNum = -5;
    float floatNum = -7.5;

    cout << "Absolute value of integer " << intNum << " is: "
         << absolute(intNum) << endl;

    cout << "Absolute value of float " << floatNum << " is: "
         << absolute(floatNum) << endl;

    return 0;
}

