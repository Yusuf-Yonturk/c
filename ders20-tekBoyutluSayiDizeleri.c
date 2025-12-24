#include <stdio.h>
#include <stdlib.h>

/* Burada seçmeli gösterim.

int main ()
{
    int x;
    printf("Listenin kacinci elemani gosterilsin : \n");
    scanf("%d",&x);
    int yusuf[5] = {1,3,5,7,9};

    printf("\n%d",yusuf[x]);

    return 0;
    
}
*/

// Burasıda girdiğim değer ve o değerden önceki listelerin gösterimi.
/*
#include <stdio.h>
#include <stdlib.h>

int main ()
{
    int x;
    int i = 0;
    printf("Listenin kacinci elemani gosterilsin : \n");
    scanf("%d",&x);
    int yusuf[5] = {1,3,5,7,9};

    for(i = 0;i <= x;i++)
    {
    printf("%d ",yusuf[i]);
    }
    return 0;
}
*/


// Bu ise dahada geliştirilmiş bir versiyonu tek ve çift için 2 ayrı for değeri oluşturdum.

/*
#include <stdio.h>
#include <stdlib.h>

int main ()
{
    int x;
    int i = 0;
    printf("Listenin kacinci elemanina kadar gosterilsin : \n");
    scanf("%d",&x);
    int yusuf[10] = {1,2,3,4,5,6,7,8,9,10};

    if (x < 10 && x > -1)
    {
    
    printf("Dizideki sayilar : ");
    for(int k = 0;k <= x;k++)
    {
        
        
            printf("%d ",yusuf[k]);
        
    }
    
    printf("\nDizideki Cift Sayilar : ");
    
    for(i = 0;i <= x;i++)
    {
        if(yusuf[i] %2 ==0 )
        {
            printf("%d ",yusuf[i]);
        }
    }
    printf("\nDizideki Tek Sayilar : ");
    for(i = 0;i <= x;i++)
    {
        if(yusuf[i] %2 !=0)
        {
    printf("%d ",yusuf[i]);
        }
    }
    }

    else if (x <=-1)
    {
        printf("Kumede negatif tane sayi olamaz.");
    }
    else
    {
        printf("Hatali bir sayi girdiniz. Bu kumede 10 adet sayi vardir!");
    }
    return 0;
}
*/
// Burasıda listedeki elemanları belirlemek için for döngüsü kullanılan bir kod parçacığı.
int main ()
{
    int x;
    int i = 0;
    printf("Kac elemanli bir liste olusturacaksin ?\n");
    scanf("%d",&x);
    int yusuf[x];

    for (i ; i< x;i++)
    {
        printf("Listenin %d. elemani ne olsun ?\n",i);
        scanf("%d",&yusuf[i]);

    }
    printf("\nDizi : ");

    for (int y =0;y < x;y++)
    {
        printf("%d ",yusuf[y]);
    }

printf("%d",yusuf[x]);
}
