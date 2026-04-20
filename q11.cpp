#include <iostream>
using namespace std;

int main() {
    int quantity;
    float price, total;

    cout << "Enter quantity: ";
    cin >> quantity;

    cout << "Enter price per item: ";
    cin >> price;

    total = quantity * price;

    if(quantity > 1000) {
        total = total - (0.10 * total);
        cout << "Discount applied!" << endl;
    }

    cout << "Total expense = " << total;

    return 0;
}