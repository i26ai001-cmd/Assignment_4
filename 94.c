#include <stdio.h>
#include <string.h>

int main()
{
    char str[] = "SVNITJAVA", *ptr = str, rev[100], *ptr2 = rev;
    for (int i = 0; i < strlen(str); i++)
    {
        ptr2[i] = ptr[strlen(str) - i - 1];
    }
    ptr2[strlen(str)] = '\0';
    printf("%s", rev);

    return 0;
}

// WRITE A PROGRAM TO COPY A STRING IN REVERSE ORDER TO ANOTHER STRING VARIABLE USING POINTERS.
// FOR EXAMPLE,   ST =”SVNITJAVA” IS COPIED AS “AVAJTINVS”