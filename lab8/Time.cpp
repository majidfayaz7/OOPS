
#include <iostream>
using namespace std;

class Time {
    int h, m, s;

public:
    Time(int a, int b, int c) {
        h = a;
        m = b;
        s = c;
    }

    int toSeconds() {
        return h * 3600 + m * 60 + s;
    }

    Time operator+(Time t) {
        int total = toSeconds() + t.toSeconds();
        total %= 86400;

        return Time(total / 3600,
                    (total / 60) % 60,
                    total % 60);
    }

    Time operator-(Time t) {
        int total = toSeconds() - t.toSeconds();

        if (total < 0)
            total += 86400;

        return Time(total / 3600,
                    (total / 60) % 60,
                    total % 60);
    }

    void display() {
        cout << h << ":" << m << ":" << s << endl;
    }
};

int main() {
    Time t1(2, 45, 50);
    Time t2(1, 30, 20);

    Time t3 = t1 + t2;
    Time t4 = t1 - t2;

    cout << "Addition: ";
    t3.display();

    cout << "Subtraction: ";
    t4.display();

    return 0;
}
