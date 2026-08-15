#include <iostream>
using namespace std;

int main() {
    int count = 0;
    int arr[] = {5,4,2,1,6,8,4,2,8,3,4,8,1,5,2,4,};

    cout << "Even numbers in the array: ";
    for (int i = 0; i < 16; i++) {
        if (arr[i] % 2 == 0) {
            count++;
            cout << arr[i] << " ";
        }
    }
    cout << endl;
    cout << "Total even numbers: " << count << endl;

    return 0;
}