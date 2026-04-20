#include <iostream>
#include <cctype>
using namespace std;

int main() {
    string password;

    bool hasUpper = false;
    bool hasLower = false;
    bool hasDigit = false;
    bool hasSpecial = false;

    cout << "Enter password: ";
    cin >> password;

    for(int i = 0; i < password.length(); i++) {
        char ch = password[i];

        if(isupper(ch))
            hasUpper = true;
        else if(islower(ch))
            hasLower = true;
        else if(isdigit(ch))
            hasDigit = true;
        else if(ch=='@' || ch=='#' || ch=='$' || ch=='%' || ch=='!' || ch=='&' || ch=='*')
            hasSpecial = true;
    }

    if(hasUpper && hasLower && hasDigit && hasSpecial)
        cout << "Password is Strong and Valid";
    else {
        cout << "Password is Weak\n";

        if(!hasUpper)
            cout << "- Missing Uppercase Letter\n";
        if(!hasLower)
            cout << "- Missing Lowercase Letter\n";
        if(!hasDigit)
            cout << "- Missing Digit\n";
        if(!hasSpecial)
            cout << "- Missing Special Character\n";
    }

    return 0;
}
