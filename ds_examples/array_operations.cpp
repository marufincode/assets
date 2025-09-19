#include <iostream>
using namespace std;

#define MAX 100

// Traverse
void traverse(int arr[], int n) {
    cout << "Array elements: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Insert at beginning
int insertAtBeginning(int arr[], int n, int value) {
    if (n >= MAX) return n; // overflow
    for (int i = n; i > 0; i--) {
        arr[i] = arr[i - 1];
    }
    arr[0] = value;
    return n + 1;
}

// Insert at end
int insertAtEnd(int arr[], int n, int value) {
    if (n >= MAX) return n; // overflow
    arr[n] = value;
    return n + 1;
}

// Insert at position (0-indexed)
int insertAtPosition(int arr[], int n, int pos, int value) {
    if (n >= MAX || pos < 0 || pos > n) return n;
    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = value;
    return n + 1;
}

// Delete at beginning
int deleteAtBeginning(int arr[], int n) {
    if (n <= 0) return n; // underflow
    for (int i = 0; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    return n - 1;
}

// Delete at end
int deleteAtEnd(int arr[], int n) {
    if (n <= 0) return n; // underflow
    return n - 1;
}

// Delete at position (0-indexed)
int deleteAtPosition(int arr[], int n, int pos) {
    if (n <= 0 || pos < 0 || pos >= n) return n;
    for (int i = pos; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    return n - 1;
}

// Linear Search
int linearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) return i;
    }
    return -1;
}

// Binary Search (array must be sorted)
int binarySearch(int arr[], int n, int key) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == key) return mid;
        else if (arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

// Update element at position
void updateAtPosition(int arr[], int n, int pos, int value) {
    if (pos >= 0 && pos < n) {
        arr[pos] = value;
    }
}

// Bubble Sort
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

// Selection Sort
void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) minIndex = j;
        }
        swap(arr[i], arr[minIndex]);
    }
}

// Insertion Sort
void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

// Main to test all operations
int main() {
    int arr[MAX] = {10, 20, 30, 40, 50};
    int n = 5;

    traverse(arr, n);

    n = insertAtBeginning(arr, n, 5);
    traverse(arr, n);

    n = insertAtEnd(arr, n, 60);
    traverse(arr, n);

    n = insertAtPosition(arr, n, 3, 25);
    traverse(arr, n);

    n = deleteAtBeginning(arr, n);
    traverse(arr, n);

    n = deleteAtEnd(arr, n);
    traverse(arr, n);

    n = deleteAtPosition(arr, n, 2);
    traverse(arr, n);

    cout << "Linear Search for 30: " << linearSearch(arr, n, 30) << endl;

    bubbleSort(arr, n);
    cout << "After Bubble Sort: ";
    traverse(arr, n);

    cout << "Binary Search for 40: " << binarySearch(arr, n, 40) << endl;

    updateAtPosition(arr, n, 2, 99);
    cout << "After Update at pos 2: ";
    traverse(arr, n);

    int arr2[MAX] = {34, 12, 5, 66, 1};
    int m = 5;

    cout << "Selection Sort: ";
    selectionSort(arr2, m);
    traverse(arr2, m);

    int arr3[MAX] = {23, 45, 12, 9, 30};
    int k = 5;

    cout << "Insertion Sort: ";
    insertionSort(arr3, k);
    traverse(arr3, k);

    return 0;
}
