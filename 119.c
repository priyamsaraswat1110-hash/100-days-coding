//Write a program to take an integer array as input. Only one element will be repeated. Print the repeated element. Try to find the result in one single iteration.
#include <stdio.h>

int main()
{
    int arr[100], freq[1000] = {0};
    int n, i;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Single iteration
    for(i = 0; i < n; i++)
    {
        if(freq[arr[i]] == 1)
        {
            printf("Repeated element = %d\n", arr[i]);
            return 0;
        }

        freq[arr[i]]++;
    }

    printf("No repeated element found\n");

    return 0;
}