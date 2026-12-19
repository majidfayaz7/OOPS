//6) Number to Words Converter

#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter a number between 0-99: ";
    cin >> n;

    if (n > 99 || n < 0)
    {
        cout << "Invalid entry\n";
    }
    else if (n < 10)
    {
        switch (n)
        {
        case 0:
            cout << "Zero\n";
            break;
        case 1:
            cout << "One\n";
            break;
        case 2:
            cout << "Two\n";
            break;
        case 3:
            cout << "Three\n";
            break;
        case 4:
            cout << "Four\n";
            break;
        case 5:
            cout << "Five\n";
            break;
        case 6:
            cout << "Six\n";
            break;
        case 7:
            cout << "Seven\n";
            break;
        case 8:
            cout << "Eight\n";
            break;
        case 9:
            cout << "Nine\n";
            break;
        }
    }
    else if (n >= 10 && n <= 19)
    {
        switch (n)
        {
        case 10: cout << "Ten"; break;
        case 11: cout << "Eleven"; break;
        case 12: cout << "Twelve"; break;
        case 13: cout << "Thirteen"; break;
        case 14: cout << "Fourteen"; break;
        case 15: cout << "Fifteen"; break;
        case 16: cout << "Sixteen"; break;
        case 17: cout << "Seventeen"; break;
        case 18: cout << "Eighteen"; break;
        case 19: cout << "Nineteen"; break;
        }
    }
    else
    {
        int tens = n / 10;
        int ones = n % 10;

        switch (tens)
        {
        case 2: cout << "Twenty"; break;
        case 3: cout << "Thirty"; break;
        case 4: cout << "Forty"; break;
        case 5: cout << "Fifty"; break;
        case 6: cout << "Sixty"; break;
        case 7: cout << "Seventy"; break;
        case 8: cout << "Eighty"; break;
        case 9: cout << "Ninety"; break;
        }

        if (ones != 0)
        {
            cout << " ";

            switch (ones)
            {
            case 1: cout << "One"; break;
            case 2: cout << "Two"; break;
            case 3: cout << "Three"; break;
            case 4: cout << "Four"; break;
            case 5: cout << "Five"; break;
            case 6: cout << "Six"; break;
            case 7: cout << "Seven"; break;
            case 8: cout << "Eight"; break;
            case 9: cout << "Nine"; break;
            }
        }
    }

    return 0;
}
