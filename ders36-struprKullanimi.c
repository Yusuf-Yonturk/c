#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main ()
{
 /*
    char dizi [100];
    printf("Lutfen bir ifade giriniz : "); 
    fgets(dizi,sizeof(dizi),stdin);
    
    printf("\nGirilen ifade : %s",dizi);
    printf("\nGirilen ifadenin buyuk karakterlere cevrilmis hali : %s",strupr(dizi));
    printf("\n");
*/

    char isim [100];
    char soyisim[100];
    printf("----------------| HOSGELDINIZ |----------------\n\n");
    printf("Lutfen isminizi giriniz : ");
    scanf("%s",&isim);
    printf("Lutfen soyisminizi giriniz : ");
    scanf("%s",soyisim);
    
    printf("\nGirilen ifade : %s %s",isim,soyisim);
    printf("\nGirilen ifadenin buyuk karakterlere cevrilmis hali : %s %s\n",isim,strupr(soyisim));
    printf("-----------------------------------------------\n\n");

}
