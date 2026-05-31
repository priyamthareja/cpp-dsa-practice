#include <iostream>
using namespace std;

// Parent class
class Parent {
public:
    int a;

    void getA() {
        cout << "Enter value of a: ";
        cin >> a;
    }
};

// Child class (Single Inheritance)
class Child : public Parent {
public:
    int b;

    void getB() {
        cout << "Enter value of b: ";
        cin >> b;
    }

    void showSum() {
        cout << "Sum = " << a + b << endl;
    }
};

int main() {
    Child obj;

    obj.getA();   // Parent function
    obj.getB();   // Child function
    obj.showSum();

    return 0;
}