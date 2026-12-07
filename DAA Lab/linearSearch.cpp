#include <iostream>
using namespace std;

int linearSearchRecursive(int arr[], int n, int k, int start = 0) {
    if (start >= n) return -1;           
    if (arr[start] == k) return start;   
    return linearSearchRecursive(arr, n, k, start + 1); 
}

int main() {
    int size;
    cout << "Enter the size of the array: ";
    cin >> size;

    int arr[size];
    cout << "Enter the elements of the array:\n";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    int k;
    cout << "Enter the number you want to search: ";
    cin >> k;

    int result = linearSearchRecursive(arr, size, k);
    if (result != -1)
        cout << "Element found at index: " << result << endl;
    else
        cout << "Element not found in the array." << endl;

    return 0;
}