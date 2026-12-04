#include <stdio.h>
#include <string.h>

int main()
{
    char str[4][100], *ptr[4], *temp;

    for (int i = 0; i < 4; i++)
    {
        printf("Enter string %d:\n", i + 1);
        scanf("%s", str[i]);
        ptr[i] = str[i];
    }

    for (int i = 0; i < 4 - 1; i++)
    {
        for (int j = i + 1; j < 4; j++)
        {
            if ((strcmp(ptr[i], ptr[j])) > 0)
            {
                temp = ptr[i];
                ptr[i] = ptr[j];
                ptr[j] = temp;
            }
        }
    }

    printf("\nStrings in ascending order:\n");
    for (int i = 0; i < 4; i++)
    {
        printf("%s\n", ptr[i]);
    }

    return 0;
}