//Insert an element in a sorted array at the appropriate position.
#include<stdio.h>
int main()
{
    int arr[100], n, i, key, pos;

    printf("Enter the number of elements in the sorted array: ");
    scanf("%d", &n);
    printf("Enter %d elements in sorted order:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to insert: ");
    scanf("%d", &key);

    // Find the position to insert the new element
    pos = n; // Default position is at the end
    for(i = 0; i < n; i++)
    {
        if(arr[i] > key)
        {
            pos = i;
            break;
        }
    }

    // Shift elements to the right to make space for the new element
    for(i = n; i > pos; i--)
    {
        arr[i] = arr[i - 1];
    }

    // Insert the new element
    arr[pos] = key;
    n++; // Increase the size of the array

    printf("Array after insertion:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}