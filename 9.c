// 9. Menu-Driven Mathematical Operations

#include <iostream>
using namespace std;

int main()
{
    int choice, n, i;
    int factorial;
    int prime;
    int original, remainder, reversed;
    int sum, digit;

    do
    {
        cout << "\n----- MENU -----\n";
        cout << "1. Factorial\n";
        cout << "2. Prime Number Check\n";
        cout << "3. Armstrong Number Check\n";
        cout << "4. Palindrome Number Check\n";
        cout << "5. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter a number: ";
                cin >> n;

                factorial = 1;

                for (i = 1; i <= n; i++)
                {
                    factorial = factorial * i;
                }

                cout << "Factorial = " << factorial << endl;
                break;

            case 2:
                cout << "Enter a number: ";
                cin >> n;

                prime = 1;

                if (n <= 1)
                    prime = 0;

                for (i = 2; i <= n / 2; i++)
                {
                    if (n % i == 0)
                    {
                        prime = 0;
                        break;
                    }
                }

                if (prime)
                    cout << n << " is Prime\n";
                else
                    cout << n << " is Not Prime\n";

                break;

            case 3:
                cout << "Enter a number: ";
                cin >> n;

                original = n;
                sum = 0;

                while (n > 0)
                {
                    digit = n % 10;
                    sum = sum + digit * digit * digit;
                    n = n / 10;
                }

                if (sum == original)
                    cout << original << " is an Armstrong number\n";
                else
                    cout << original << " is not an Armstrong number\n";

                break;

            case 4:
                cout << "Enter a number: ";
                cin >> n;

                original = n;
                reversed = 0;

                while (n > 0)
                {
                    remainder = n % 10;
                    reversed = reversed * 10 + remainder;
                    n = n / 10;
                }

                if (reversed == original)
                    cout << original << " is a Palindrome\n";
                else
                    cout << original << " is not a Palindrome\n";

                break;

            case 5:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice\n";
        }

    } while (choice != 5);

    return 0;
}
