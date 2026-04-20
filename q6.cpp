#include <iostream>
using namespace std;
int main() {
    int n; float salary, bonus, net;
    cin >> n;
    for(int i=1;i<=n;i++){
        cin >> salary;
        bonus = 0.12 * salary;
        net = salary + bonus;
        cout << net << endl;
    }
}