#include <iostream>
using namespace std;

int main() {
    int marks[5], sum = 0;

    cout << "Enter marks of 5 subjects:\n";
    for(int i = 0; i < 5; i++) {
        cin >> marks[i];
        sum += marks[i];
    }

    float percentage = sum / 5.0;

    cout << "Total = " << sum << endl;
    cout << "Percentage = " << percentage << "%";

    return 0;
}