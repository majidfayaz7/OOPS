//10. Mini ATM Simulation

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int choice;
    float balance = 10000.0;
    float amount;

    do
    {
        cout << "\n----- ATM MENU -----\n";
        cout << "1. Balance Inquiry\n";
        cout << "2. Cash Withdrawal\n";
        cout << "3. Cash Deposit\n";
        cout << "4. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << fixed << setprecision(2);
                cout << "Current Balance = Rs. " << balance << endl;
                break;

            case 2:
                cout << "Enter withdrawal amount: ";
                cin >> amount;

                if (amount <= 0)
                {
                    cout << "Invalid amount\n";
                }
                else if (amount > balance)
                {
                    cout << "Insufficient balance\n";
                }
                else
                {
                    balance = balance - amount;
                    cout << "Withdrawal successful\n";
                    cout << "Remaining Balance = Rs. " 
                         << balance << endl;
                }

                break;

            case 3:
                cout << "Enter deposit amount: ";
                cin >> amount;

                if (amount <= 0)
                {
                    cout << "Invalid amount\n";
                }
                else
                {
                    balance = balance + amount;
                    cout << "Deposit successful\n";
                    cout << "New Balance = Rs. " 
                         << balance << endl;
                }

                break;

            case 4:
                cout << "Thank you!\n";
                break;

            default:
                cout << "Invalid choice\n";
        }

    } while (choice != 4);

    return 0;
}
