//2)Largest and Smallest of Four Numbers

#include <iostream>
using namespace std;

void check_large(int a, int b, int c, int d);
void check_small(int a, int b, int c, int d);

int main()
{
    int a, b, c, d;

    cout << "Enter 4 numbers (press enter after each entry):\n";

    cin >> a >> b >> c >> d;

    check_large(a, b, c, d);
    check_small(a, b, c, d);

    return 0;
}

void check_large(int a, int b, int c, int d)
{
    if (a >= b && a >= c && a >= d)
    {
        cout << a << " is the largest entry\n";
    }
    else if (b >= a && b >= c && b >= d)
    {
        cout << b << " is the largest entry\n";
    }
    else if (c >= a && c >= b && c >= d)
    {
        cout << c << " is the largest entry\n";
    }
    else
    {
        cout << d << " is the largest entry\n";
    }
}

void check_small(int a, int b, int c, int d)
{
    if (a <= b && a <= c && a <= d)
    {
        cout << a << " is the smallest entry\n";
    }
    else if (b <= a && b <= c && b <= d)
    {
        cout << b << " is the smallest entry\n";
    }
    else if (c <= a && c <= b && c <= d)
    {
        cout << c << " is the smallest entry\n";
    }
    else
    {
        cout << d << " is the smallest entry\n";
    }
}
