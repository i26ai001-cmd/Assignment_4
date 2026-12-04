#include <stdio.h>

int Max(int *ptr, int n)
{
    int max = *ptr;

    for (int i = 1; i < n; i++)
    {
        if (max < *(ptr + i))
        {
            max = *(ptr + i);
        }
    }
    return max;
}

int main()
{
    int n;
    int arr[100];

    printf("Enter the number of elements (1 to 100): ");
    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf("Invalid number of elements.\n");
        return 1;
    }

    printf("Enter %d numbers:\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", (arr + i));
    }

    printf("Max is %d\n", Max(arr, n));

    return 0;
}
