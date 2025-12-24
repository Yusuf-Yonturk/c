#include <stdio.h>
#include <stdlib.h>

// Continue atlama  bu döngüde 5 değeri yoktur çünkü eğer i 5 olursa devam komutu alınmıştır. Burada continue
// atlamayı sağlamıştır.
/*
int main ()
{
    int i;

    for (i = 0; i <= 10; i++) 
    {
        if (i == 5)
        {
            continue;
            
        }
        printf("%d\n",i);
    }

    */

// Continue ve break kullanımına örnek :

   int main ()
{
    int i;

    for (i = 0; i <= 10; i++) 
    {
        if (i == 5)
        {
            continue;
            
        }
        //printf("%d\n",i); // Buraya yazarsak önce yukarıdan aşağıya  doğru okuduğu için 8'i de bastırır sonra durur.
        if (i == 8)
        {
            break;
        }
        printf("%d\n",i); // Buraya yazarsak yukarıda 8 olursa durdur komutu olduğu için 8'i basmadan durur. 
    }

}