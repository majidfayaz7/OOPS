//3. Electricity Bill Calculator

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    float units, bill = 0, surcharge = 0, total;

    cout << "Enter units consumed: ";
    cin >> units;

    if (units <= 100)
    {
        bill = units * 1.5;
    }
    else if (units <= 200)
    {
        bill = (100 * 1.5) + ((units - 100) * 2.5);
    }
    else
    {
        bill = (100 * 1.5) + (100 * 2.5) + ((units - 200) * 4.0);
    }

    if (bill > 500)
    {
        surcharge = bill * 0.10;
    }

    total = bill + surcharge;

    cout << fixed << setprecision(2);

    cout << "Bill = Rs. " << bill << endl;
    cout << "Surcharge = Rs. " << surcharge << endl;
    cout << "Total Bill = Rs. " << total << endl;

    return 0;
}
