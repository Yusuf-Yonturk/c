#include <stdio.h>
#include <stdlib.h>

int main ()
{
    int x = 1;           // int x = 1; gecersizdir.Cunku int x = 2, int x = 1 'den daha gecerlidir.


    {                    //
        int x = 2;       // Daha local hangisi ise oradaki deger gecerlidir.
        printf("%d",x);  //
    }
    return 0;
}