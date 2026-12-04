#include <stdio.h>

int main()
{
    FILE *ptr;
    int c, count = 0;
    ptr = fopen("c1.txt", "r");

    while ((c = fgetc(ptr)) != EOF)
    {
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U')
        {
            count++;
        }
    }
    fclose(ptr);

    printf("Count = %d", count);

    return 0;
}

// 102) WRITE A  C PROGRAM TO COUNT NUMBER OF CHARACTERS, WORDS AND LINES IN A TEXT FILE.
// 103) WRITE A  C PROGRAM TO DEFINE A MACRO TO FIND BIGGEST NUMBER OF TWO GIVEN NUMBERS.
// 104) AN ENUMERATION WITH COLOR NAMES CAN BE USED IN A SWITCH STATEMENT TO DISPLAY THE
// HEXADECIMAL COLOR CODE.