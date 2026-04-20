#include <bits/stdc++.h>
using namespace std;

class MovieTicket {
    unordered_map<int, unordered_set<int>> movieBookings;
    const int MAX_TICKETS = 100;

public:
    bool book(int user, int movie) {
        if (movieBookings[movie].count(user)) return false;
        if (movieBookings[movie].size() >= MAX_TICKETS) return false;

        movieBookings[movie].insert(user);
        return true;
    }

    bool cancel(int user, int movie) {
        if (!movieBookings[movie].count(user)) return false;

        movieBookings[movie].erase(user);
        return true;
    }

    bool isBooked(int user, int movie) {
        return movieBookings[movie].count(user);
    }

    int available(int movie) {
        return MAX_TICKETS - movieBookings[movie].size();
    }
};

int main() {
    int Q;
    cin >> Q;
    MovieTicket mt;

    while (Q--) {
        string op;
        cin >> op;

        if (op == "BOOK") {
            int x, y;
            cin >> x >> y;
            cout << (mt.book(x, y) ? "true" : "false") << endl;
        }
        else if (op == "CANCEL") {
            int x, y;
            cin >> x >> y;
            cout << (mt.cancel(x, y) ? "true" : "false") << endl;
        }
        else if (op == "IS_BOOKED") {
            int x, y;
            cin >> x >> y;
            cout << (mt.isBooked(x, y) ? "true" : "false") << endl;
        }
        else if (op == "AVAILABLE_TICKETS") {
            int y;
            cin >> y;
            cout << mt.available(y) << endl;
        }
    }
}