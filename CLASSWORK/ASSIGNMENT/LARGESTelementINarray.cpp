#include<iostream>
using namespace std;

int main() {
    int arr[] = {10, 5, 8, 20, 15};
    int size = sizeof(arr) / sizeof(arr[0]);
    int largest = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    cout << "The largest element in the array is: " << largest << endl;
    return 0;
}