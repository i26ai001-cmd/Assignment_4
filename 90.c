#include <stdio.h>

int main()
{
    char str[100];
    char *ptr;
    int lenspace = 0;
    int len = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    ptr = str;

    while (*ptr != '\0')
    {
        if (*ptr != '\n')
        {
            lenspace++;

            if (*ptr != ' ')
            {
                len++;
            }
        }
        ptr++;
    }
    printf("Length including spaces: %d\n", lenspace);
    printf("Length excluding spaces: %d\n", len);
    return 0;
}