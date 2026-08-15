#include <iostream>
using namespace std;

void swap(int *A, int *B) {
    int temp = *A;
    *A = *B;
    *B = temp;
}

int main() {
    int a = 5;
    int b = 10;

    cout << "Before swapping: " << a << " " << b << endl;

    swap(&a, &b);

    cout << "After swapping: " << a << " " << b << endl;

    return 0;
}