#include <stdio.h>

int main()
{
    char str[100], *ptr = &str;
    int count = 0;

    printf("Enter string: ");
    fgets(str, sizeof(str), stdin);

    while (*ptr != '\0')
    {
        if (*ptr == 'a' || *ptr == 'e' || *ptr == 'i' || *ptr == 'o' || *ptr == 'u' ||
            *ptr == 'A' || *ptr == 'E' || *ptr == 'I' || *ptr == 'O' || *ptr == 'U')
        {
            count++;
        }
        ptr++;
    }

    printf("Vowels = %d\n", count);
    return 0;
}
