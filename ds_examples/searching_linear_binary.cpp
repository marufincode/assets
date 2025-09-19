#include <iostream>
using namespace std;

// Linear (Serial) Search
int linearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            return i; // return index if found
        }
    }
    return -1; // not found
}

// Binary Search (Iterative)
int binarySearchIterative(int arr[], int n, int key) {
    int low = 0, high = n - 1;
    
    while (low <= high) {
        int mid = low + (high - low) / 2; // avoid overflow

        if (arr[mid] == key) {
            return mid; // found
        }
        else if (arr[mid] < key) {
            low = mid + 1; // search right
        }
        else {
            high = mid - 1; // search left
        }
    }
    return -1; // not found
}

// Binary Search (Recursive)
int binarySearchRecursive(int arr[], int low, int high, int key) {
    if (low > high) {
        return -1; // not found
    }

    int mid = low + (high - low) / 2;

    if (arr[mid] == key) {
        return mid; // found
    }
    else if (arr[mid] < key) {
        return binarySearchRecursive(arr, mid + 1, high, key); // right half
    }
    else {
        return binarySearchRecursive(arr, low, mid - 1, key); // left half
    }
}

// Main function to test all searches
int main() {
    int arr[] = {2, 5, 7, 10, 15, 20, 25};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 10;

    cout << "Linear Search: ";
    int index1 = linearSearch(arr, n, key);
    cout << (index1 != -1 ? "Found at index " + to_string(index1) : "Not Found") << endl;

    cout << "Binary Search (Iterative): ";
    int index2 = binarySearchIterative(arr, n, key);
    cout << (index2 != -1 ? "Found at index " + to_string(index2) : "Not Found") << endl;

    cout << "Binary Search (Recursive): ";
    int index3 = binarySearchRecursive(arr, 0, n - 1, key);
    cout << (index3 != -1 ? "Found at index " + to_string(index3) : "Not Found") << endl;

    return 0;
}
