#include <iostream>
using namespace std;

int main()
{
    int a;
    cout << "enter the value of a: ;
    cin >> a;

    if(a < 100)
    {
        cout << "smaller than 100";
    }
    else if(a > 100)
    {
        cout << "greater than 100";
    }

    if(a == 100)
    {
        cout << "true equal to 100";
    }
}

