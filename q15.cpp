#include <iostream>
#include <climits>
using namespace std;

int main() {
    int n, num, maxVal = INT_MIN;

    cout << "Enter number of elements: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {
        cout << "Enter number: ";
        cin >> num;

        if(num > maxVal)
            maxVal = num;
    }

    cout << "Largest number = " << maxVal;

    return 0;
}