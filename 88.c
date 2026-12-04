#include <stdio.h>

int main()
{
    int arr1[] = {1, 3, 4, 66, 4, 96, 6}, arr2[100], *ptr[100];
    for (int i = 0; i < sizeof(arr1); i++)
    {
        ptr[i] = &arr1[i];
    }
    for (int i = 0; i < sizeof(arr1) / sizeof(5); i++)
    {
        arr2[i] = *ptr[i];
    }
    for (int i = 0; i < sizeof(arr1) / sizeof(5); i++)
    {
        printf("%d ", arr2[i]);
    }
    
    return 0;
}