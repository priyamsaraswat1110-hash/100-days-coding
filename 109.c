//Write a program to take an integer array arr and an integer k as inputs. Print the maximum sum of all the subarrays of size k.
#include <stdio.h>

int main()
{
    int arr[100];
    int n, k, i, j;
    int sum, maxSum;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter value of k: ");
    scanf("%d", &k);

    if (k > n || k <= 0)
    {
        printf("Invalid value of k");
        return 0;
    }

    maxSum = 0;

    /* Sum of first subarray */
    for (i = 0; i < k; i++)
    {
        maxSum = maxSum + arr[i];
    }

    /* Check remaining subarrays */
    for (i = 1; i <= n - k; i++)
    {
        sum = 0;

        for (j = i; j < i + k; j++)
        {
            sum = sum + arr[j];
        }

        if (sum > maxSum)
        {
            maxSum = sum;
        }
    }

    printf("Maximum sum = %d\n", maxSum);

    return 0;
}