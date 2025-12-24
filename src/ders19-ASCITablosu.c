#include <stdio.h>
#include <stdlib.h>

int main ()
{
    int i; // i'yi integer bir değer olarak ayarladık.

    for (i ='a'; i<='z'; i++) // For döngüsü yardımıyla i ye 'a' char numarasını tanımlattık ve 'a' nın char numarasından
    {                         // 'z' nin char numarasına gelene kadar ki tüm ASCI numaralarını saydırdık.Böylece alfabe
        printf("%c   ",i);      // çıkmış oldu.Değerinide "%c" cinsinden tanımladıkki int degerini değilde karakter numarasını
                              // printlesin diye.
        
    }
    printf("\n");
    int x;
    for (x ='a'; x<='z'; x++) 
    {                         
        printf("%d ",x);      // İnteger değer olarak tanımlasaydık ASCI karakter kodlarını yazacaktı.
                              
    }
}