#include <iostream>
using namespace std;

int main() {
    int num, temp, sum = 0, r;

    cout << "Enter number: ";
    cin >> num;

    // Armstrong Check
    temp = num;
    sum = 0;
    while(temp > 0) {
        r = temp % 10;
        sum += r*r*r;
        temp /= 10;
    }

    if(sum == num)
        cout << "Armstrong Number\n";
    else
        cout << "Not Armstrong\n";

    // Perfect Check
    int s = 0;
    for(int i = 1; i < num; i++) {
        if(num % i == 0)
            s += i;
    }

    if(s == num)
        cout << "Perfect Number";
    else
        cout << "Not Perfect Number";

    return 0;
}