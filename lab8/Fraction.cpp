
#include <iostream>
using namespace std;

class Fraction {
    int n, d;

    void simplify() {
        int a = (n < 0) ? -n : n;
        int b = d;

        while (b != 0) {
            int r = a % b;
            a = b;
            b = r;
        }

        if (a != 0) {
            n /= a;
            d /= a;
        }

        if (d < 0) {
            n = -n;
            d = -d;
        }
    }

public:
    Fraction(int a = 0, int b = 1) {
        if (b == 0) {
            throw "Denominator cannot be zero";
        }

        n = a;
        d = b;
        simplify();
    }

    Fraction operator+(Fraction f) {
        return Fraction(n * f.d + f.n * d, d * f.d);
    }

    Fraction operator-(Fraction f) {
        return Fraction(n * f.d - f.n * d, d * f.d);
    }

    Fraction operator*(Fraction f) {
        return Fraction(n * f.n, d * f.d);
    }

    Fraction operator/(Fraction f) {
        if (f.n == 0)
            throw "Division by zero";

        return Fraction(n * f.d, d * f.n);
    }

    bool operator==(Fraction f) {
        return n == f.n && d == f.d;
    }

    bool operator<(Fraction f) {
        return n * f.d < f.n * d;
    }

    void display() {
        cout << n << "/" << d << endl;
    }
};

int main() {
    try {
        Fraction f1(2, 4);
        Fraction f2(3, 4);

        cout << "Addition: ";
        (f1 + f2).display();

        cout << "Subtraction: ";
        (f1 - f2).display();

        cout << "Multiplication: ";
        (f1 * f2).display();

        cout << "Division: ";
        (f1 / f2).display();

        cout << "Equal: " << (f1 == f2) << endl;
        cout << "Less than: " << (f1 < f2) << endl;
    }
    catch (const char* msg) {
        cout << msg << endl;
    }

    return 0;
}
