#include <iostream>
using namespace std;

int main() {
    int arr[3][5];

    cout << "Enter marks for 3 students (5 subjects each):\n";
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 5; j++) {
            cin >> arr[i][j];
        }
    }

    cout << "Marks of 2nd subject of 1st student = " << arr[0][1] << endl;
    cout << "Marks of 5th subject of 3rd student = " << arr[2][4];

    return 0;
}