//4)Triangle Validator and Type Checker

#include <iostream>
#include <cmath>
using namespace std;

int check_triangle(int a[]);

int main()
{
    int a[3];

    cout << "Enter the three sides of triangle (press enter after each entry):\n";

    for (int i = 0; i < 3; i++)
    {
        cin >> a[i];
    }

    if (check_triangle(a) == 1)
    {
        if (pow(a[0], 2) + pow(a[1], 2) == pow(a[2], 2) ||
            pow(a[1], 2) + pow(a[2], 2) == pow(a[0], 2) ||
            pow(a[2], 2) + pow(a[0], 2) == pow(a[1], 2))
        {
            cout << "The triangle is a right angled triangle\n";
        }
        else if (a[0] == a[1] && a[0] == a[2])
        {
            cout << "The triangle is an equilateral triangle\n";
        }
        else if (a[0] == a[1] || a[0] == a[2] || a[1] == a[2])
        {
            cout << "The triangle is an isosceles triangle\n";
        }
        else
        {
            cout << "The triangle is a scalene triangle\n";
        }
    }
    else
    {
        cout << "Not a valid triangle\n";
    }

    return 0;
}

int check_triangle(int a[])
{
    if (a[0] + a[1] > a[2] &&
        a[1] + a[2] > a[0] &&
        a[2] + a[0] > a[1])
    {
        return 1;
    }

    return 0;
}
