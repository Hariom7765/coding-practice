#include<iostream>
using namespace std;

int main() {
    int num, originalNum, digit,reverse;
    cout << "Enter a three-digit integer: ";
    cin >> num;
    originalNum = num;
    reverse = 0;

    while (originalNum != 0) {
        digit = originalNum % 10;
        reverse = reverse * 10 + digit;
        originalNum /= 10;
    }
    if (reverse == num)
        cout << num << " is a palindrome." << endl;
    else
        cout << num << " is not a palindrome." << endl;
}
