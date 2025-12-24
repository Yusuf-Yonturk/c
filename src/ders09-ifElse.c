#include <stdio.h>
#include <stdlib.h>

int main () {

    /*
    int x,y;
    printf("Lutfen X sayisini giriniz : ");
    scanf("%d",&x);
    printf("Lutfen Y sayisini giriniz : ");
    scanf("%d",&y);

    if (x > y) {

        printf("\nX Y'den buyuktur.\n");
    }
    else if (x == y) {

        printf("\nX ile Y birbirine esittir.\n");
    }
    else {

        printf("\nX Y'den kucuktur.\n");
    }     

    */  

   //Yukarıdaki ana teması , ben ödevi aşağıdaki bölüme yazacağım.
   
   // int x,y,z;
   /* İster teker teker scanf alırsın.
      ya da scanf("%d%d%d",&x,&y,&z); diyerek aynı anda üç tane deger girmesini sağlayabilirsin.
   */
    
    
    /*    Örnek-2

    printf("\nLutfen 1.sayiyi giriniz.\n");
    scanf("%d",&x);

    printf("\nLutfen 2.sayiyi giriniz.\n");
    scanf("%d",&y);

    printf("\nLutfen 3.sayiyi giriniz.\n");
    scanf("%d",&z);

    if (x > y && x > z) {

        printf("\n%d en buyuktur.\n",x);
    }
    else if (y > x && y > z) {

        printf("%d en buyuktur.\n",y);
    }
    else if ( (z > x && z >y) || (z ==y || z==x) ) {

        printf("\n%d en buyuktur.\n",z);
    }
    
    else {
        
        printf("En buyuk sayi yoktur cunku sayilar birbirlerine esittir.\n");
    }

    */

   /*
    int x;

    printf("\nTek mi ? - Cift mi ? programina Hos Geldiniz!! \n\n");
    printf("Lutfen bir sayi giriniz : \n");
    scanf("%d",&x);

    if (x % 2 == 0){

        printf("%d bir Cift sayidir.",x);
    }
    else {
        printf("%d bir Tek sayidir.",x);
    }
    
    {
        
    }
    
    */

    int x;

    printf("Lutfen yasinizi giriniz : ");
    scanf("%d",&x);

    if (x >= 18 && x < 65){
        printf("Yasal olarak oy kullanabilirsiniz.");
    }
    else if (x < 0) {

        printf("Gecersiz bir yas girdiniz.");
    }
    else if (x >=65) {

        printf("Daha ne kadar oy verecen birak gencler de versin!");
    
    }
    else {
        printf("Yasal olarak oy verme yasiniz daha gelmemistir.");
    }
    
    

        return 0;    
}