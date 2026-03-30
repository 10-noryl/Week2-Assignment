#include <iostream>
using namespace std;

int main() {
    float radius, height;
    const float pi = 3.14159;

    cout << "Enter radius: ";
    cin >> radius;

    cout << "Enter height: ";
    cin >> height;

    float volume = pi * radius * radius * height;
    float surfaceArea = 2 * pi * radius * radius + 2 * pi * radius * height;

    cout << "\nVolume: " << volume << endl;
    cout << "Surface Area: " << surfaceArea << endl;

    return 0;
}