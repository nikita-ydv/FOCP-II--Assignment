#include <iostream>
using namespace std;

int main() {
    float marks1, marks2, marks3, average;

    // Input marks
    cout << "Enter marks of three students: ";
    cin >> marks1 >> marks2 >> marks3;

    // Calculate average
    average = (marks1 + marks2 + marks3) / 3;

    // Display result
    cout << "Average marks = " << average << endl;

    return 0;
}