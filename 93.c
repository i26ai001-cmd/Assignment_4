#include <stdio.h>
#include <string.h>

int main()
{
    char str[100], *ptr = &str;
    printf("Enter word:\n");
    scanf("%s",str);
    printf("No. of words: %d", strlen(ptr));

    return 0;
}