#include <iostream>
#include <cmath>
using namespace std;

class Calculator {
public:
    void menu() {
        cout << "\n===== C++ Calculator =====" << endl;
        cout << "1. Addition (+)" << endl;
        cout << "2. Subtraction (-)" << endl;
        cout << "3. Multiplication (*)" << endl;
        cout << "4. Division (/)" << endl;
        cout << "5. Modulus (%)" << endl;
        cout << "6. Power (x^y)" << endl;
        cout << "0. Exit" << endl;
        cout << "==========================" << endl;
    }

    void run() {
        int choice;
        do {
            menu();
            cout << "Enter choice: ";
            cin >> choice;

            if (choice == 0) {
                cout << "Exiting calculator. Bye!" << endl;
                break;
            }

            double a, b;
            cout << "Enter first number: ";
            cin >> a;
            cout << "Enter second number: ";
            cin >> b;

            switch (choice) {
                case 1:
                    cout << "Result = " << a + b << endl;
                    break;
                case 2:
                    cout << "Result = " << a - b << endl;
                    break;
                case 3:
                    cout << "Result = " << a * b << endl;
                    break;
                case 4:
                    if (b != 0)
                        cout << "Result = " << a / b << endl;
                    else
                        cout << "Error: Division by zero!" << endl;
                    break;
                case 5:
                    if ((int)b != 0)
                        cout << "Result = " << (int)a % (int)b << endl;
                    else
                        cout << "Error: Modulus by zero!" << endl;
                    break;
                case 6:
                    cout << "Result = " << pow(a, b) << endl;
                    break;
                default:
                    cout << "Invalid choice! Try again." << endl;
            }

        } while (choice != 0);
    }
};

int main() {
    Calculator calc;
    calc.run();
    return 0;
}
