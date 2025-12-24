#include <stdio.h>
#include <stdlib.h>

int main ()
{
    float sayi01=9/4;     // 9/4 2 integer sayıyı böldüğümüz zaman c'de sonucun integer olacağını düşünüyor.Bu yanlış !
    printf("\n%f\n\n",sayi01);  // O yüzden bizim belirtmemiz gerekiyor.Float tipinden istiyoruz diye.
    //Aşağıdaki gibi yapmamız gerekir.

    
    float sayi02=(float)9/4;
    printf("%f\n",sayi02);
}