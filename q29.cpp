#include <iostream>
using namespace std;

int main() {
    float temp[30], min;

    cout << "Enter 30 temperatures:\n";
    for(int i = 0; i < 30; i++)
        cin >> temp[i];

    min = temp[0];

    for(int i = 1; i < 30; i++) {
        if(temp[i] < min)
            min = temp[i];
    }

    cout << "Minimum temperature = " << min;

    return 0;
}