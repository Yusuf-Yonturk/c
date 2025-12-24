/*  EGZERSİZLER
----------------------------------------------------------------------------------------------------
1) Aşağıdakileri içeren bir C programı yazınız:
-İki adet karakter dizisi oluşturun : Birincisi "bonne" ikincisi "soirée"
-strcpy ve strncpy kullanarak iki karakter dizisini birleştirin.
-Elde ettiğiniz karakter dizisini ekrana bastırınız.

2) Aşağıdakileri içeren bir C programı yazınız:
-İki boyutlu bir dizi oluşturun.
-Dizinin elemanları 1,2,3,4 ve 5 olsun.
-Dizinin 4. elemanının 3. karakterini ekrana bastırın.




*/
/*--------------------------------------------------------- 1 ---------------------------------------------------------\

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main ()
{
    char dizi1 [100] ="bonne";
    char dizi2 [100] ="soiree";
    char sonuc [100] ="";
    
    strcpy(sonuc,dizi1);
    strncpy(sonuc+3,dizi2,5);

    printf("\n%s\n",sonuc);
}

*/
/*--------------------------------------------------------- 2 --------------------------------------------------------- 
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main ()
{
    int dizi1 [5][5]={{1,2,3,4,5},{1,2,3,4,5},{1,2,3,4,5},{1,2,3,4,5},{1,2,3,4,5}};
    printf("\n%d\n\n",dizi1[3][2]);
    char dizi2 [100][100]={"bir","iki","uc","dort","bes"};
    printf("%c\n",dizi2[3][2]);
}
*/