#include <stdio.h>

// Function to perform bubble sort
void bubbleSort(int arr[], int n) {
    
    // Outer loop runs for n-1 passes
    for (int i = 0; i < n - 1; i++) {

        // Inner loop compares adjacent elements
        for (int j = 0; j < n - i - 1; j++) {

            // If current element is greater than next, swap them
            if (arr[j] > arr[j + 1]) {
                
                // store current element
                int temp = arr[j];
                
                // move next element to current position
                arr[j] = arr[j + 1];
                
                // place stored value at next position
                arr[j + 1] = temp;     
            }
        }
    }
}

int main() {
    
    // Initialize array
    int arr[] = {64, 34, 25, 12, 22, 11, 90};

    // Calculate number of elements in array
    int n = sizeof(arr) / sizeof(arr[0]);

    // Call sorting function
    bubbleSort(arr, n);

    // Print sorted array
    printf("Sorted array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}