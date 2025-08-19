#include <iostream>
#include <algorithm> // For sort() function
using namespace std;

// Function to perform binary search
int binarySearch(int arr[], int size, int target) {
    int left = 0;
    int right = size - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2; // Prevents overflow

        if (arr[mid] == target) {
            return mid; // Element found
        } else if (arr[mid] < target) {
            left = mid + 1; // Search right half
        } else {
            right = mid - 1; // Search left half
        }
    }
    return -1; // Element not found
}

int main() {
    int size, target;

    // Input array size
    cout << "Enter the size of the array: ";
    cin >> size;

    if (size <= 0) {
        cout << "Invalid size! Size must be positive." << endl;
        return 1;
    }

    int arr[size]; // Declare array of given size

    // Input array elements
    cout << "Enter " << size << " elements (in sorted order):" << endl;
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    // Verify if array is sorted
    if (!is_sorted(arr, arr + size)) {
        cout << "Array is not sorted. Sorting it first..." << endl;
        sort(arr, arr + size);
    }

    // Input the element to search
    cout << "Enter the element to search: ";
    cin >> target;

    // Perform binary search
    int result = binarySearch(arr, size, target);

    // Display result
    if (result == -1) {
        cout << "Element not found in the array." << endl;
    } else {
        cout << "Element found at index " << result << endl;
    }

    return 0;
}