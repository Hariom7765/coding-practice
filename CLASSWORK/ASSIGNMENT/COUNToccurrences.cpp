#include<iostream>
using namespace std;

int main() {
    int arr[] = {10, 5, 8, 20, 15};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target;
    int count = 0;

    cout << "Enter the element to count: ";
    cin >> target;

    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            count++;
        }
    }

    cout << "The element " << target << " occurs " << count << " times in the array." << endl;
    return 0;
}
