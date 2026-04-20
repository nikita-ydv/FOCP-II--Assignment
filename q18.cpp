#include <iostream>
using namespace std;

int main() {
    int num, rev = 0, r, temp;

    cout << "Enter number: ";
    cin >> num;

    temp = num;

    while(temp > 0) {
        r = temp % 10;
        rev = rev * 10 + r;
        temp /= 10;
    }

    if(rev == num)
        cout << "Palindrome Number";
    else
        cout << "Not Palindrome";

    return 0;
}