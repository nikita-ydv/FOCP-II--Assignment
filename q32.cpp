#include <iostream>
using namespace std;

int main() {
    int arr[5], max, second;

    cout << "Enter 5 numbers:\n";
    for(int i = 0; i < 5; i++)
        cin >> arr[i];

    max = second = -9999;

    for(int i = 0; i < 5; i++) {
        if(arr[i] > max) {
            second = max;
            max = arr[i];
        }
        else if(arr[i] > second && arr[i] != max) {
            second = arr[i];
        }
    }

    cout << "Largest = " << max << endl;
    cout << "Second Largest = " << second;

    return 0;
}