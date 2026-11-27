#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int number, height;

    cout << "Enter a number for multiplication: ";
    cin >> number;

    cout << "\nMultiplication Table of " << number << endl;

    for (int i = 1; i <= 10; i++) {
        cout << setw(4) << number
             << " x "
             << setw(2) << i
             << " = "
             << setw(5) << number * i
             << endl;
    }

    cout << "Enter pyramid height: ";
    cin >> height;

    if (height <= 0) {
        cout << "Height must be positive to print."
             << endl;
    } else {
        for (int i = 1; i <= height; i++) {

            for (int j = 1; j <= height - i; j++) {
                cout << " ";
            }

            for (int k = 1; k <= (2 * i - 1); k++) {
                cout << "*";
            }

            cout << endl;
        }
    }

    cout << "\nProgram completed" << endl;

    return 0;
}
