#include <iostream>
using namespace std;

int main() {
    int itemNo, quantity;
    float unitPrice, amount, discount, finalAmount;

    // Input details
    cout << "Enter Item Number: ";
    cin >> itemNo;

    cout << "Enter Quantity: ";
    cin >> quantity;

    cout << "Enter Unit Price: ";
    cin >> unitPrice;

    // Calculate total amount
    amount = quantity * unitPrice;

    // Calculate 20% discount
    discount = 0.20 * amount;

    // Final bill amount
    finalAmount = amount - discount;

    // Display results
    cout << "\nItem Number: " << itemNo << endl;
    cout << "Total Amount: " << amount << endl;
    cout << "Discount (20%): " << discount << endl;
    cout << "Final Bill Amount: " << finalAmount << endl;

    return 0;
}