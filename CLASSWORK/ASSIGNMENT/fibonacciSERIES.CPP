#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of terms: ";
    cin >> n;

    int first = 0, second = 1, fib;

    cout << "Fibonacci Series: ";

    for (int i = 0; i < n; i++) {
        if (i <= 1) {
            fib = i;
        } else {
            fib = first + second;
            first = second;
            second = fib;
        }
        cout << fib << " ";
    }

    cout << endl;
    return 0;
}
