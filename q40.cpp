#include <iostream>
#include <cctype>
using namespace std;

int main() {
    string str, result = "";
    int words = 0, digits = 0, special = 0;

    cout << "Enter a string: ";
    getline(cin, str);

    // Remove extra spaces
    bool space = false;
    for(char c : str) {
        if(c == ' ') {
            if(!space) {
                result += c;
                space = true;
            }
        } else {
            result += tolower(c);
            space = false;
        }
    }

    // Sentence case
    if(result[0] >= 'a' && result[0] <= 'z')
        result[0] = toupper(result[0]);

    // Count
    for(int i = 0; i < result.length(); i++) {
        if(isdigit(result[i])) digits++;
        else if(!isalnum(result[i]) && result[i] != ' ') special++;

        if((i == 0 || result[i-1] == ' ') && result[i] != ' ')
            words++;
    }

    // Validation
    bool valid = true;
    for(char c : result) {
        if(!isalnum(c) && c != ' ') {
            valid = false;
            break;
        }
    }

    cout << "Processed String: " << result << endl;
    cout << "Words: " << words << endl;
    cout << "Digits: " << digits << endl;
    cout << "Special Characters: " << special << endl;

    if(valid)
        cout << "Valid String";
    else
        cout << "Invalid String";

    return 0;
}