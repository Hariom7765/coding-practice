#include<iostream>
using namespace std;

int main() {
    int arr[] = {10, 5, 8, 20, 15};
    int size = sizeof(arr) / sizeof(arr[0]);
    int largest = arr[0];
    int secondLargest = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
        } else if (arr[i] > secondLargest && arr[i] != largest) {
            secondLargest = arr[i];
        }
    }

    cout << "The second largest element in the array is: " << secondLargest << endl;
    return 0;
}
