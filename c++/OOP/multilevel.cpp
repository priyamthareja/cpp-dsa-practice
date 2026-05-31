#include <iostream>
using namespace std;

// Base class
class A {
public: 
    void showA() {
        cout << "Class A ka function" << endl;
    }
};

// Derived class from A
class B : public A {
public:
    void showB() {
        cout << "Class B ka function" << endl;
    }
};

// Derived class from B
class C : public B {
public:
    void showC() {
        cout << "Class C ka function" << endl;
    }
};

int main() {
    C obj;

    obj.showA();  // A ka function
    obj.showB();  // B ka function
    obj.showC();  // C ka function

    return 0;
}