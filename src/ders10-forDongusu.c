#include <stdio.h>
#include <stdlib.h>

int main () 
{

    /*
   int i;

   for ( i = 0; i <= 1000; i++)
   {
    if( i % 12 == 0 )
    {
        printf("Say Hello |  Ajan : %d \n",i);
   }
   }

    
    int i;
    int k;
    printf("\nDeger giriniz : ");
    scanf("%d",&k);
    int toplam = 0;

   for ( i = 0; i <= k; i++)
   {
    toplam += i;
   }
   printf("Toplam : %d ",toplam);
   */

    int i;
    int k;
    printf("\nDeger giriniz : ");
    scanf("%d",&k);
    int toplam = 1;

   for ( i = 1; i <= k; i++)
   {
    toplam *= i;
   }
   printf("Toplam : %d Faktoriyel %d sayisina esittir. ",k,toplam);        


}