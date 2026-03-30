#include <iostream>
using namespace std;

int main() {
    int age;
    double income;

    // Input
    cout << "Enter your age: ";
    cin >> age;

    cout << "Enter your annual income: ";
    cin >> income;

    // Decision
    if (age >= 21 && income >= 21000) {
        cout << "\nCongratulations! You qualify for a loan." << endl;
    } else {
        cout << "\nUnfortunately, we are unable to offer you a loan at this time." << endl;
    }

    return 0;
}