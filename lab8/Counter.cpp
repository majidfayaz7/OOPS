
#include <iostream>
using namespace std;

class Counter {
    int count;

public:
    Counter() {
        count = 0;
    }

    Counter(int c) {
        count = (c < 0) ? 0 : c;
    }

 
    Counter& operator++() {
        ++count;
        return *this;
    }

    Counter operator++(int) {
        Counter temp = *this;
        count++;
        return temp;
    }

  
    Counter& operator--() {
        if (count > 0)
            --count;
        return *this;
    }


    Counter operator--(int) {
        Counter temp = *this;
        if (count > 0)
            count--;
        return temp;
    }

    void display() {
        cout << "Count = " << count << endl;
    }
};

int main() {
    Counter c(5);

    ++c;
    c.display();

    c++;
    c.display();

    --c;
    c.display();

    c--;
    c.display();

    return 0;
}
