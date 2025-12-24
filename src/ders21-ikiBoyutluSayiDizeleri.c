/*
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x;
    int i;
    int y,a,b;
    printf("Sayi Dizelerine Hos geldin!\n");

    int yusuf[a][b];
    printf("\nKac elemanli alt dizi olsun? \n\n",a);
    scanf("%d",&a);
    for (i = 0; i < a; i++)
    {
        

        for (y = 0; y < x; y++)
        {
            printf("Listenin %d. elemaninin %d. elemani nedir? ", i, y);
            scanf("%d", &yusuf[i][y]);
        }
    }

    for (i = 0; i < 5; i++)
    {   
        printf("{");
        for (y = 0; y < x; y++)
        {
            printf(" %d ", yusuf[i][y]);
        }
        printf("}");
    }

    return 0;
}
 /*
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x = 2;
    int i;
    int y;
    printf("Sayi Dizelerine Hos geldin!\n");

    int yusuf[5][2] = {{1, 2}, {56, 57}, {3, 4}, {5, 6}, {89, 90}};

    for (i = 0; i < 5; i++)
    {
        printf("\nListenin %d. elemanindan baslayalim\n\n", i);

        for (y = 0; y < x; y++)
        {
            printf("Listenin %d. elemaninin %d. elemani nedir? ", i, y);
            scanf("%d", &yusuf[i][y]);
        }
    }

    for (i = 0; i < 5; i++)
    {
        printf("{");
        for (y = 0; y < x; y++)
        {
            printf("%d", yusuf[i][y]);
            if (y < x - 1) // Son elemandan önce virgül eklemek için kontrol
                printf(",");
        }
        printf("}");
    }

    return 0;
}
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i, j;
    int m, n; // m: toplam alt dizi sayısı, n: her alt dizinin eleman sayısı

    printf("Kac alt dizi olacak? ");
    scanf("%d", &m);
    
    printf("Her alt dizi kac elemanli olacak? ");
    scanf("%d", &n);

    int yusuf[m][n];

    printf("Sayi Dizelerine Hos geldiniz!\n");

    for (i = 0; i < m; i++)
    {
        printf("\nListenin %d. elemanindan baslayalim\n\n", i);

        for (j = 0; j < n; j++)
        {
            printf("Listenin %d. elemaninin %d. elemani nedir? ", i, j);
            scanf("%d", &yusuf[i][j]);
        }
    }

    for (i = 0; i < m; i++)
    {
        printf("{");
        for (j = 0; j < n; j++)
        {
            printf(" %d ", yusuf[i][j]);
            if (j < n - 1)
                printf(",");
        }
        printf("}");
    }

    return 0;
}
*/
/*

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i, j;         // İki tane sayısal değişken tanımlanır: i ve j
    int m, n;         // İki tane sayısal değişken daha tanımlanır: m ve n
    printf("Kac alt dizi olacak? ");  // Kullanıcıdan alt dizi sayısını sormak için bir mesaj yazdırılır
    scanf("%d", &m); // Kullanıcının girdiği alt dizi sayısını alır ve m değişkenine kaydeder

    printf("Her alt dizi kac elemanli olacak? "); // Kullanıcıdan her alt dizi eleman sayısını sormak için bir mesaj yazdırılır
    scanf("%d", &n); // Kullanıcının girdiği eleman sayısını alır ve n değişkenine kaydeder

    int yusuf[m][n]; // m satır ve n sütuna sahip bir matris (iki boyutlu dizi) oluşturulur

    printf("Sayi Dizelerine Hos geldiniz!\n"); // Hoş geldiniz mesajı yazdırılır

    for (i = 0; i < m; i++) // i değişkeni 0'dan başlayarak m kadar artar (alt dizi sayısı kadar döngü)
    {
        printf("\nListenin %d. elemanindan baslayalim\n\n", i); // Her alt dizi için bir başlangıç mesajı yazdırılır

        for (j = 0; j < n; j++) // j değişkeni 0'dan başlayarak n kadar artar (eleman sayısı kadar döngü)
        {
            printf("Listenin %d. elemaninin %d. elemani nedir? ", i, j); // Kullanıcıdan alt dizinin elemanlarını sormak için bir mesaj yazdırılır
            scanf("%d", &yusuf[i][j]); // Kullanıcının girdiği tam sayı değeri, yusuf matrisinin ilgili elemanına kaydedilir
        }
    }

    for (i = 0; i < m; i++) // i değişkeni 0'dan başlayarak m kadar artar (alt dizi sayısı kadar döngü)
    {
        printf("{"); // Alt dizi başlangıcı için süslü parantez açılır

        for (j = 0; j < n; j++) // j değişkeni 0'dan başlayarak n kadar artar (eleman sayısı kadar döngü)
        {
            printf(" %d ", yusuf[i][j]); // Her alt dizi elemanı ekrana yazdırılır

            if (j < n - 1) // Eğer bu son eleman değilse (n-1 ile kontrol edilir), virgül eklenir
                printf(",");
        }

        printf("}"); // Alt dizi sonu için süslü parantez kapanır
    }

    return 0; // Program sonlanır
}
*/

#include <stdio.h>
#include <stdlib.h>

int main ()
{

    int x,y;
    int m,n;
    
    printf("Kac alt dizi olacak ?\n");
    scanf("%d",&x);
    printf("Her alt dizi kac elemanli olacak?\n");
    scanf("%d",&y);

    int yusuf[x][y];
    
    for (int i =0;i < x;i++)
    {
        printf("\nDizinin %d. alt dizisi icin.\n",i);

        for (m = 0;m < y;m++)
    {
        printf("Dizinin %d. alt dizisinin %d. elemanini giriniz :  ",i,m);
        scanf("%d",&yusuf[i][m]);
    }
    }
    for (int i =0; i < x; i++)
    {
        printf("{");
        for (m = 0 ;m < y ; m++)
        {
            printf("%d",yusuf[i][m]);

            if (m < y-1)
            {
                printf(",");
            }
        }
        printf("},");
    }
    }


