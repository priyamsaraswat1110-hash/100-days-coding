#include<stdio.h>
int main()
{
    int arr[7];
    for (int i=0; i<7; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (int j = 0; j < 7; j++)
    {
        printf("%d ", arr[j]);
    }
    return 0;
}