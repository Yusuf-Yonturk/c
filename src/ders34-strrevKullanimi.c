#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main ()
{
    char dizi [100];
    printf("Lutfen bir ifade giriniz : "); 
    fgets(dizi,sizeof(dizi),stdin);
    
    printf("\nGirilen ifade : %s",dizi);
    printf("\nGirilen ifadenin ters cevrilmis hali : %s",strrev(dizi));
    printf("\n");
}