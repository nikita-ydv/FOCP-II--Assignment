#include <iostream>
using namespace std;

int main() {
    float radius, area;

    // Input radius
    cout << "Enter the radius of the fountain: ";
    cin >> radius;

    // Calculate area
    area = 3.14159 * radius * radius;

    // Display result
    cout << "Area of the circular fountain = " << area << endl;

    return 0;
}