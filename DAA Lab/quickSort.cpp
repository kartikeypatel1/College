#include <iostream>
using namespace std;

// Partition function using Lomuto partition scheme
int partition(int arr[], int low, int high) {
    int pivot = arr[high];  // choose last element as pivot
    int i = (low - 1);      // index of smaller element

    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]); // place smaller element before pivot
        }
    }
    swap(arr[i + 1], arr[high]); // place pivot in correct position
    return (i + 1);
}

// Recursive Quick Sort
void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high); // partition index
        quickSort(arr, low, pi - 1);        // sort left part
        quickSort(arr, pi + 1, high);       // sort right part
    }
}

int main() {
    int arr[] = {10, 7, 8, 9, 1, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Original array: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;

    quickSort(arr, 0, n - 1);

    cout << "Sorted array (Quick Sort): ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;

    return 0;
}
