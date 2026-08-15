#include <iostream>
using namespace std;

int main() {
    int a = 5;
    int b = 10;
    int *X = &a;
    int *Y = &b;

    cout << "Before swapping: " << *X << " " << *Y << endl;
    
    int *temp = X;
    X = Y;
    Y = temp;

    cout << "After swapping: " << *X << " " << *Y << endl;

    return 0;
}