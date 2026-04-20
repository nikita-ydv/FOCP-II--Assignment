#include <bits/stdc++.h>
using namespace std;

class Bank {
    unordered_map<int, long long> balance;

public:
    bool create(int user, long long amt) {
        if (balance.count(user)) {
            balance[user] += amt;
            return false;
        }
        balance[user] = amt;
        return true;
    }

    bool debit(int user, long long amt) {
        if (!balance.count(user) || balance[user] < amt) return false;
        balance[user] -= amt;
        return true;
    }

    bool credit(int user, long long amt) {
        if (!balance.count(user)) return false;
        balance[user] += amt;
        return true;
    }

    long long getBalance(int user) {
        if (!balance.count(user)) return -1;
        return balance[user];
    }
};

int main() {
    int Q;
    cin >> Q;
    Bank bank;

    while (Q--) {
        string op;
        cin >> op;

        if (op == "CREATE") {
            int x; long long y;
            cin >> x >> y;
            cout << (bank.create(x, y) ? "true" : "false") << endl;
        }
        else if (op == "DEBIT") {
            int x; long long y;
            cin >> x >> y;
            cout << (bank.debit(x, y) ? "true" : "false") << endl;
        }
        else if (op == "CREDIT") {
            int x; long long y;
            cin >> x >> y;
            cout << (bank.credit(x, y) ? "true" : "false") << endl;
        }
        else if (op == "BALANCE") {
            int x;
            cin >> x;
            cout << bank.getBalance(x) << endl;
        }
    }
}