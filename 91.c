#include <stdio.h>

void square(int *a)
{
    *a = (*a) * (*a);
}
void cube(int *a)
{
    *a = (*a) * (*a) * (*a);
}

int main()
{
    int x = 5;
    square(&x);
    printf("%d\n", x);
    x = 5;
    cube(&x);
    printf("%d", x);
    return 0;
}