#include <bits/stdc++.h>
using namespace std;

int main() {
    srand(time(0));

    string name;
    getline(cin, name);

    vector<string> roasts = {
        "{name} writes code so slow that even a turtle switched to Python.",
        "If procrastination were an Olympic sport, {name} would win gold.",
        "{name}'s debugging style is staring until the bug leaves.",
        "{name} doesn't debug code — they negotiate with bugs.",
        "{name}'s code runs slower than dial-up internet.",
        "{name} compiles errors faster than code.",
        "{name} Googles 'how to think logically'.",
        "{name} writes comments longer than code.",
        "{name} thinks semicolons are optional.",
        "{name} treats warnings like suggestions."
    };

    int idx = rand() % roasts.size();
    string result = roasts[idx];

    // Replace {name}
    size_t pos = result.find("{name}");
    while (pos != string::npos) {
        result.replace(pos, 6, name);
        pos = result.find("{name}");
    }

    cout << result << endl;
}