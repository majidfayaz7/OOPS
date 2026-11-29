
#include <iostream>
#include <string>
using namespace std;

class String {
    string str;

public:
    String(string s = "") {
        str = s;
    }

    String operator+(String s) {
        return String(str + s.str);
    }

    bool operator==(String s) {
        return str == s.str;
    }

    void display() {
        cout << str << endl;
    }
};

int main() {
    String s1("Hello ");
    String s2("World");

    String s3 = s1 + s2;

    cout << "Joined String: ";
    s3.display();

    String s4("Hello ");

    if (s1 == s4)
        cout << "Strings are equal";
    else
        cout << "Strings are not equal";

    return 0;
}
