#include <stdio.h>

int main()
{
    char str[100];
    printf("Enter string: ");
    fgets(str, sizeof(str), stdin);
    FILE *file;
    file = fopen("svnitstudent.java", "w");
    return 0;
}

//  WRITE A C PROGRAM TO ADD /APPEND INFORMATION TO THE FILE “SVNITSTUDENT.DAT”