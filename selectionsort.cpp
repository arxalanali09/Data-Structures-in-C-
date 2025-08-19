#include <iostream>
using namespace std;

// Function to perform selection sort
void selectionSort(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        // Find the minimum element in the unsorted part
        int minIndex = i;
        for (int j = i + 1; j < size; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        // Swap the found minimum element with the first element of unsorted part
        swap(arr[i], arr[minIndex]);
    }
}

int main() {
    int size;
    
    // Get array size from user
    cout << "Enter the size of the array: ";
    cin >> size;
    
    if (size <= 0) {
        cout << "Invalid array size!" << endl;
        return 1;
    }
    
    int arr[size];
    
    // Get array elements from user
    cout << "Enter " << size << " elements:\n";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
    
    // Display original array
    cout << "\nOriginal array: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    // Perform selection sort
    selectionSort(arr, size);
    
    // Display sorted array
    cout << "Sorted array: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    return 0;
}