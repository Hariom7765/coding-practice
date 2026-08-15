#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
   do {
        cout << n << " ";
        n--;
    } while (n >= 1);
    cout << endl;
    return 0;
}