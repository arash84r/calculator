#include <iostream>
using namespace std;

int main() {
    double num1, num2;
    char op;

    cout << "????? ???? ????\n";
    cout << "-------------------\n";

    cout << "Enter number1: ";
    cin >> num1;

     cout << "Enter (+, -, *, /): ";
   
    cin >> op;

    cout << "Enter number2: ";
    cin >> num2;

    switch(op) {
        case '+':
            cout << "result: " << (num1 + num2) << endl;
            break;
        case '-':
            cout << "result: " << (num1 - num2) << endl;
            break;
        case '*':
            cout << "result: " << (num1 * num2) << endl;
            break;
        case '/':
            if (num2 != 0)
                cout << "result: " << (num1 / num2) << endl;
            else
                cout << "eror!\n";
            break;
        default:
            cout << "eror.\n";
    }

    return 0;
}
