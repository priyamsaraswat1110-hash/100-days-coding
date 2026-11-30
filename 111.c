//Write a program to take an integer array arr and an integer k as inputs. 
//The task is to find the first negative integer in each subarray of size k moving from left to right. 
//If no negative exists in a window, print "0" for that window. Print the results separated by spaces as output.
#include<stdio.h>
int main()
{
    int arr[100], n, k;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    printf("Enter the elements of the array:\n");
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter the size of the subarray (k): ");
    scanf("%d", &k);
    for(int i = 0; i <= n - k; i++)
    {
        int foundNegative = 0;
        for(int j = 0; j < k; j++)
        {
            if(arr[i + j] < 0)
            {
                printf("%d ", arr[i + j]);
                foundNegative = 1;
                break;
            }
        }
        if(!foundNegative)
        {
            printf("0 ");
        }
    }
    printf("\n");
    return 0;
}