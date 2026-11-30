//Delete an element from an array.
#include<stdio.h>
int main()
{
    int arr[100], n, i, key, pos = -1;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to delete: ");
    scanf("%d", &key);

    // Find the position of the element to delete
    for(i = 0; i < n; i++)
    {
        if(arr[i] == key)
        {
            pos = i;
            break;
        }
    }

    // If the element was found, delete it
    if(pos != -1)
    {
        for(i = pos; i < n - 1; i++)
        {
            arr[i] = arr[i + 1];
        }
        n--; // Decrease the size of the array

        printf("Array after deletion:\n");
        for(i = 0; i < n; i++)
        {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }
    else
    {
        printf("Element %d not found in the array.\n", key);
    }

    return 0;
}