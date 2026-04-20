#include <bits/stdc++.h>
using namespace std;

int main() {
    srand(time(0));

    string name;
    getline(cin, name);

    vector<string> excuses = {
        "{name} couldn't finish because the laptop updated for hours.",
        "{name}'s WiFi stopped working suddenly.",
        "{name}'s keyboard stopped responding.",
        "{name} lost the file mysteriously.",
        "{name}'s system crashed unexpectedly.",
        "{name} was about to submit but power went out.",
        "{name}'s code disappeared after restart.",
        "{name}'s pet sat on the keyboard.",
        "{name} forgot to save the file.",
        "{name}'s IDE stopped working."
    };

    int idx = rand() % excuses.size();
    string result = excuses[idx];

    size_t pos = result.find("{name}");
    while (pos != string::npos) {
        result.replace(pos, 6, name);
        pos = result.find("{name}");
    }

    cout << result << endl;
}