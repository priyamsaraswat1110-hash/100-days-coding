#include<stdio.h>
int main()
{
    int arr[8];
    for (int i=0; i<8; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (int j = 0; j<8; j++)
    {
        printf("%d ", arr[j]);
    }
return 0;
}