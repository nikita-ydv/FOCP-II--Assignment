#include <iostream>
using namespace std;

int main() {
    int choice;
    float a, b;

    do {
        cout << "\n1.Add\n2.Subtract\n3.Multiply\n4.Divide\n0.Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if(choice >= 1 && choice <= 4) {
            cout << "Enter two numbers: ";
            cin >> a >> b;
        }

        switch(choice) {
            case 1: cout << "Result = " << a + b; break;
            case 2: cout << "Result = " << a - b; break;
            case 3: cout << "Result = " << a * b; break;
            case 4: 
                if(b != 0)
                    cout << "Result = " << a / b;
                else
                    cout << "Division by zero error";
                break;
            case 0: cout << "Exiting..."; break;
            default: cout << "Invalid choice";
        }

    } while(choice != 0);

    return 0;
}