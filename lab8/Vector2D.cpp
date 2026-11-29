
#include <iostream>
using namespace std;

class Vector2D {
    int x, y;

public:
    Vector2D(int a, int b) {
        x = a;
        y = b;
    }

    Vector2D operator-() {
        return Vector2D(-x, -y);
    }

    void display() {
        cout << "(" << x << ", " << y << ")" << endl;
    }
};

int main() {
    Vector2D v1(5, 10);

    Vector2D v2 = -v1;

    cout << "Original Vector: ";
    v1.display();

    cout << "Reversed Vector: ";
    v2.display();

    return 0;
}
