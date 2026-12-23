#include <stdio.h>

// Optimized bubble sort using swap flag
void optimizedBubbleSort(int arr[], int n) {
    
    // flag to check if swapping happened
    int swapped;  

    // Outer loop for passes
    for (int i = 0; i < n - 1; i++) {
        
        // reset flag for each pass
        swapped = 0;  

        // Inner loop for comparisons
        for (int j = 0; j < n - i - 1; j++) {

            // Swap if elements are in wrong order
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;

                // mark that swap occurred
                swapped = 1;  
            }
        }

        // If no swapping happened, array is 
        // already sorted
        if (swapped == 0)
            break;
    }
}

int main() {
    int arr[] = {5, 10, 15, 20, 25};
    int n = sizeof(arr) / sizeof(arr[0]);

    optimizedBubbleSort(arr, n);

    printf("Sorted array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}