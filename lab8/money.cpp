
#include <iostream>
using namespace std;

class Money {
    int rupees, paise;

public:
    Money(int r = 0, int p = 0) {
        int total = r * 100 + p;
        rupees = total / 100;
        paise = total % 100;
    }

    Money& operator+=(Money m) {
        rupees += m.rupees;
        paise += m.paise;

        if (paise >= 100) {
            rupees++;
            paise -= 100;
        }

        return *this;
    }

    bool operator<(Money m) {
        return (rupees * 100 + paise) <
               (m.rupees * 100 + m.paise);
    }

    void display() {
        cout << "Rs. " << rupees << "."
             << paise << endl;
    }
};

int main() {
    Money bill(100, 50);
    Money item1(50, 75);
    Money item2(25, 90);
    Money budget(200, 0);

    bill += item1;
    bill += item2;

    cout << "Total Bill: ";
    bill.display();

    cout << "Budget: ";
    budget.display();

    if (bill < budget)
        cout << "Within Budget";
    else
        cout << "Budget Exceeded";

    return 0;
}
