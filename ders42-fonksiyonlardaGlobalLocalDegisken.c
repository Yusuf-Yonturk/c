#include <stdio.h>
#include <stdlib.h>

int fonk1 (int a)
{
    int y = 2;
    return y;
}

void fonk (int b)
{
    int z = 3;
    printf("%d\n",z);
}

int main ()
{
    int x = 1;

    printf("%d\n",x);
    fonk(x);
    printf("%d",fonk1(x));
    return 0;
}