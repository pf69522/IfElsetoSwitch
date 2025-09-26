//Pawel Danch
// september 26, 2025
// IfElseToSwitch





#include <iostream>
using namespace std;

int main() {
    int choice;

    cout << "Enter a number (1-3): ";
    cin >> choice;

    // Using if-else
    if (choice == 1) {
        cout << "You chose ONE (if-else)" << endl;
    }
    else if (choice == 2) {
        cout << "You chose TWO (if-else)" << endl;
    }
    else if (choice == 3) {
        cout << "You chose THREE (if-else)" << endl;
    }
    else {
        cout << "Invalid choice (if-else)" << endl;
    }

    // Using switch
    switch (choice) {
    case 1:
        cout << "You chose ONE (switch)" << endl;
        break;
    case 2:
        cout << "You chose TWO (switch)" << endl;
        break;
    case 3:
        cout << "You chose THREE (switch)" << endl;
        break;
    default:
        cout << "Invalid choice (switch)" << endl;
        break;
    }

    return 0;
}
