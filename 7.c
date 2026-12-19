//7. Month and Days (Switch-Case + Leap Year)

#include <iostream>
using namespace std;

int main()
{
    int month, year;

    cout << "Enter month number (1-12): ";
    cin >> month;

    cout << "Enter year: ";
    cin >> year;

    switch (month)
    {
    case 1:
        cout << "31 days";
        break;

    case 2:
        if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0))
        {
            cout << "29 days";
        }
        else
        {
            cout << "28 days";
        }
        break;

    case 3:
        cout << "31 days";
        break;

    case 4:
        cout << "30 days";
        break;

    case 5:
        cout << "31 days";
        break;

    case 6:
        cout << "30 days";
        break;

    case 7:
        cout << "31 days";
        break;

    case 8:
        cout << "31 days";
        break;

    case 9:
        cout << "30 days";
        break;

    case 10:
        cout << "31 days";
        break;

    case 11:
        cout << "30 days";
        break;

    case 12:
        cout << "31 days";
        break;

    default:
        cout << "Invalid month";
    }

    return 0;
}
