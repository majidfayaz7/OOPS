
#include <iostream>
#include <stdexcept>
using namespace std;

class SafeArray {
    int *arr;
    int low, high;

public:
    SafeArray(int l, int h) {
        if (l > h)
            throw invalid_argument("Invalid range");

        low = l;
        high = h;
        arr = new int[high - low + 1]();
    }

    int& operator[](int index) {
        if (index < low || index > high)
            throw out_of_range("Index out of bounds");

        return arr[index - low];
    }

    ~SafeArray() {
        delete[] arr;
    }
};

int main() {
    try {
        SafeArray a(100, 105);

        a[100] = 10;
        a[101] = 20;
        a[102] = 30;

        cout << "Array elements:" << endl;

        for (int i = 100; i <= 102; i++) {
            cout << a[i] << endl;
        }

       
        cout << a[110];
    }
    catch (const exception& e) {
        cout << e.what() << endl;
    }

    return 0;
}
