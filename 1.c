//1)Sign and Parity Check

#include <iostream>
using namespace std;

int main()
{
    int a;

    cout << "Enter your number: ";
    cin >> a;

    if (a > 0 && a % 2 == 0)
    {
        cout << a << " is positive even";
    }
    else if (a < 0 && a % 2 == 0)
    {
        cout << a << " is negative even";
    }
    else if (a > 0 && a % 2 != 0)
    {
        cout << a << " is positive odd";
    }
    else if (a < 0 && a % 2 != 0)
    {
        cout << a << " is negative odd";
    }
    else
    {
        cout << "You've entered zero";
    }

    return 0;
}
