#include <iostream>
using namespace std;

int main() {
    int a = 10, b = 5;
    char op;
    cin >> op;

    switch(op) {
        case '+':
            cout << a + b;
            break;

        case '-':
            cout << a - b;
            break;

        case '*':
            cout << a * b;
            break;

        case '/':
            cout << a / b;
            break;

        default:
            cout << "Invalid operator";
    }

    return 0;
}