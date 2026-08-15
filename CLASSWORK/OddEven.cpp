#include <iostream>
using namespace std;

int main()
{
    int num = -1;
    while (num != 0) {
        cout << "Enter an integer (or 0 to exit): ";
        cin >> num;
        if (num == 0) {
            cout << "Exiting program." << endl;
            break;
        if (num % 2 == 0) {
            cout << num << " is an EVEN number.\n" << endl;
        } else {
            cout << num << " is an ODD number.\n" << endl;
        }
    }

    return 0;}
}

