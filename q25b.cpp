#include <iostream>
#include <cctype>
using namespace std;

int main() {
    string password;
    bool upper = false, lower = false, digit = false, special = false;

    cout << "Enter password: ";
    cin >> password;

    for(char c : password) {
        if(isupper(c)) upper = true;
        else if(islower(c)) lower = true;
        else if(isdigit(c)) digit = true;
        else if(c=='@'||c=='#'||c=='$'||c=='%'||c=='!'||c=='&'||c=='*')
            special = true;
    }

    if(upper && lower && digit && special)
        cout << "Strong Password";
    else
        cout << "Weak Password";

    return 0;
}