//Find the second largest element in an array.
#include<stdio.h>
int main()
{
    int arr[100], n, i, first, second;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    printf("Enter the elements of the array: ");
    for(i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }
    first = arr[0];
    second = arr[0];
    for(i=1; i<n; i++)
    {
        if(arr[i] > first)
        {
            second = first;
            first = arr[i];
        }
        else if(arr[i] > second && arr[i] != first)
        {
            second = arr[i];
        }
    }
    printf("The second largest element in the array is: %d", second);
    return 0;
}