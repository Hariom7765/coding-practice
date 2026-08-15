#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 5, 8, 20, 35};
    int largest = arr[0];

    for (int i = 0; i < 5; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    cout << "The largest number in the array is: " << largest << endl;
    return 0;
}