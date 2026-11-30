//Rotate an array to the right by k positions
#include<stdio.h>
void rotateArray(int arr[], int n, int k) {
    k = k % n; // In case k is greater than n
    int temp[k];
    // Store the last k elements in a temporary array
    for(int i = 0; i < k; i++) {
        temp[i] = arr[n - k + i];
    }
    // Shift the remaining elements to the right
    for(int i = n - 1; i >= k; i--) {
        arr[i] = arr[i - k];
    }
    // Copy the temporary array elements to the beginning of the original array
    for(int i = 0; i < k; i++) {
        arr[i] = temp[i];
    }
}
int main() {
    int arr[100], n, k;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    printf("Enter the elements of the array:\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter the number of positions to rotate the array: ");
    scanf("%d", &k);
    rotateArray(arr, n, k);
    printf("Array after rotation:\n");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}