#include <stdio.h>
#include <stdlib.h>

int main ()
{
    char name [30];
    printf("Lutfen isminizi giriniz : ");
    //gets(isim);  gets güvensizdir, kullanılmaması önerilir ve tehlike arz eder!
    fgets(name,sizeof(name),stdin);
    printf("\n%s",name);

    return 0;
}