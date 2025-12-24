#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

/* Soru 1
Kullanicidan girmesini istediği a, b, c ve x değerlerini kullanarak aşağıdaki aritmetik işlemin sonucunu hesaplayan ve
ekrana basan C programını yazınız.
ax²+bx+c = ?    ( örnek: a,b,c ve x sayilarini giriniz : 5, 6, 7, 8 ---> Sonuç : 375 )

void ikincidrcfonk (int a,int b,int c,int x,int *sonuc)
{
    *sonuc = (pow(x,2)*a)+(b*x)+c;
}

int main ()
{
    int a,b,c,x;
    int sonuc;
    printf("Lutfen %c sayisini giriniz : ",'a');
    scanf("%d",&a);
    printf("Lutfen %c sayisini giriniz : ",'b');
    scanf("%d",&b);
    printf("Lutfen %c sayisini giriniz : ",'c');
    scanf("%d",&c);
    printf("Lutfen %c sayisini giriniz : ",'x');
    scanf("%d",&x);
    ikincidrcfonk(a,b,c,x,&sonuc);
    printf("%d*%d^2 + %d*%d + %d = %d",a,x,b,x,c,sonuc);

    return 0;
}
*/
/* Soru 2
Kullanicidan girmesini istediği a, b ve h değerlerini kullanıp dikdortgen prizmanin yuzey alan uzunluklari 
ve yuksekligini tanımlayarak taban alanı, yanal alanlar toplamı, toplam alanı, ve hacmini
hesaplayan ve ekrana basan C programını yazınız.

int main ()
{
    int a,b,h;
    int sonuc;
    printf("Lutfen dikdortgen prizmanin yuzey alan uzunluklari ve yuksekligini giriniz : \n");
    scanf("%d%d%d",&a,&b,&h);
    int ynlalntplm= (a*h*2)+(b*h*2);
    printf("----------------\n",a*b);
    printf("Taban Alani : %d\n",a*b);
    printf("Yanal Alanlar Toplami : %d\n",ynlalntplm);
    printf("Toplam Alani : %d\n",ynlalntplm+(2*a*b));
    printf("Hacim : %d",a*b*h);
    
    return 0;
}
*/
/* Soru 3
Kullanicidan 3 adet tam sayi girmesini isteyen, kullanıcının girdiği bu sayıları okuyup en kücüğünü ve en büyüğünü 
ekrana bastıran programın C kodunu yazınız.


int main() 
{
    int x, y, z;
    printf("Lutfen 3 adet tam sayi giriniz :\n");
    scanf("%d %d %d", &x, &y, &z);

    if (x==y && y==z)
    {
        printf("\nHepsi birbirine esittir.\n");
    }
    else 
    {
        int enbuyuk=x;
        int enkucuk=x;

        if (y>enbuyuk)
        {
            enbuyuk = y;
        }
        if (z>enbuyuk)
        {
            enbuyuk = z;
        }
        if (y<enkucuk)
        {
            enkucuk = y;
        }
        if (z<enkucuk)
        {
            enkucuk = z;
        }

        printf("\n%d en buyuktur.\n",enbuyuk);
        printf("%d en kucuktur.\n",enkucuk);
    }
    
    return 0;
}
*/
/* Soru 4
Kullanicidan 2 adet tam sayi girmesini isteyen, kullanıcının girdiği bu sayıları okuyup ikisini kıyaslayan ve
ekrana bastıran programın C kodunu yazınız.

int main ()
{
    int x,y;

    printf("Lutfen 2 adet tam sayi giriniz : \n");
    scanf("%d%d",&x,&y);

    if (x == y)
    {
        printf("%d ile %d birbirine esittir.",x,y);
    }
    else 
    {   
        int enBuyuk = x;
        int enKucuk = x;
        if (y>enBuyuk)
        {
            enBuyuk=y;
        }
        if (y<enKucuk)
        {
            enKucuk =y;
        }

        printf("%d sayisi, %d sayisindan buyuktur.",enBuyuk,enKucuk);
    }

    return 0;
}
*/
/* Soru 4 alternatif

#include <stdio.h>

int main() {
    int x, y;

    printf("Lutfen 2 adet tam sayi giriniz : \n");
    scanf("%d%d", &x, &y);

    if (x == y) {
        printf("Iki sayi birbirine esittir.", x, y);
    } else {
        int enBuyuk = (x > y) ? x : y;
        int enKucuk = (x < y) ? x : y;

        printf("%d sayisi, %d sayisindan buyuktur.", enBuyuk, enKucuk);
    }

    return 0;
}


*/
/* Soru 5
Kullanicidan 2 adet tam sayi girmesini isteyen, kullanıcının girdiği bu sayıları okuyup ikisini kıyaslayan ve
birbirlerinin katı mı, değil mi ekrana bastıran programın C kodunu yazınız.

int main ()
{
    int x, y;

    printf("Lutfen 2 adet tam sayi giriniz : \n");
    scanf("%d%d", &x, &y);

    if (x == y) {
        printf("Iki sayi birbirine esittir.\n");
    } else {
        int enBuyuk = (x > y) ? x : y;
        int enKucuk = (x < y) ? x : y;
        if (enBuyuk%enKucuk==0)
        {
            printf("%d'nin %d'ye bolumunden kalan 0'dir. Bu sebeple %d sayisi, %d sayisinin katidir.\n",enBuyuk,enKucuk,enBuyuk,enKucuk);
        }
        else
        {
            printf("%d'nin %d'ye bolumunden kalan 0 degildir. %d sayisi, %d sayisinin kati degildir.\n",enBuyuk,enKucuk,enBuyuk,enKucuk);
        }

        printf("Ayrica, %d sayisi, %d sayisindan buyuktur.", enBuyuk, enKucuk);
    }

    return 0;
}
*/
/* Soru 6
Kullanicidan 1 adet tam sayi girmesini isteyen, kullanıcının girdiği bu sayıyı okuyup ve
0 dan girilen sayiya kadar olan bütün sayiları toplayıps ekrana bastıran programın C kodunu yazınız.

int main ()
{
    long x;
    int toplam = 0;
    
    printf("Lutfen toplamak istediginiz sayinin ust sinirini giriniz: ");
    scanf("%ln",&x);

    if (x>0 || x==0)
    {
        while (x!=0)
        {
            toplam += x;
            x--;
        }
    }
    if (x<0)
    {
        while (x!=0)
        {
            toplam += x;
            x++;
        }
    }
    printf("%ln",toplam);

    return 0;
}
*/
/* Soru 7
Kullanicidan bir x degerini girmesini isteyen, kullanıcının girdiği bu sayıyı okuyup f(x) = x^3 + 13x^2 +47x + 5 
fonksiyonunu çözen ve ekrana bastıran programın C kodunu yazınız.

void fonksiyonutanimla (float x)
{
    float sonuc = pow(x,3)+(13*(pow(x,2)))+(47*x)+5;
    printf(">> f(%.3f) =  %.3f",x,sonuc);
}

int main ()
{
    float x;
    printf("\nf(x) = x^3 + 13x^2 +47x + 5 fonksiyonu icin lutfen bir x degeri giriniz :\n");
    scanf("%f",&x);
    fonksiyonutanimla(x);

    retrun 0;
}
*/
/* Soru 8
Kullanicidan 2 adet tam sayi degeri girmesini isteyen, ve bu iki tam sayinin çarpiminin işaretini, bulan ve ekrana
bastıran programın C kodunu yazınız.

void isaretbul(int x,int y)
{
    int sonuc = (x*y>0) ? +1 : (x*y<0) ? -1 : (x== 0&&y==0) ? 2 : 0;
    if (sonuc ==1)
    {
        printf("Pozitif.\n");
    }
    else if (sonuc==-1)
    {
        printf("Negatif.\n");
    }
    else if (sonuc== 0)
    {
        printf("Sifir.\n");
    }
    else if (sonuc == 2 )
    {
        printf("Tanimsiz.\n");
    }
}

int main ()
{
    int x,y;
    printf("Lutfen 2 adet tam sayi giriniz : \n");
    scanf("%d%d",&x,&y);
    isaretbul(x,y);

    return 0;
}
*/
/* Soru 9
While kullanarak 0 ile kullanicin sectigi sayiya kadar oln sayilari 17'nin katlarında bastır.

#include <stdio.h>

int main() {
    int x;
    int i = 0;

    printf("Lutfen bir tam sayi giriniz: ");
    scanf("%d", &x);

    int k = 1; // Kullanılacak bir sayaç başlatılıyor.

    while (i <= x) // 0'dan x'e kadar olan sayıları kontrol eder.
    {
        if (i % 17 == 0) // i'nin 17'ye tam bölünebilir olup olmadığını kontrol eder.
        { 
            printf("%4d", i); // Eğer i 17'ye tam bölünebilirse, i'yi bastırır.

            if (k == 10) // Her 10 sayıyı bir satırda gruplamak için kullanılır.
            {
                printf("\n"); // 10 sayı bastırıldığında yeni bir satır başlatır.
                k = 0; // k sayacını sıfırlar.
            }
            k++; // Her döngüde k sayacını artırır.
        }
        i++; // Her döngüde i sayacını artırır.
    }

    return 0;
}
*/
/* Soru 10
Basamaklardaki sayiyi bul.
void basamakbul(int x,int degisken)
{
    degisken=x/100;
    if(degisken<10)
    {
        printf("Yuzler Basamagi : %d\n",degisken);
    }
    else
    {
        printf("Hata !");
        return;
    }
    degisken=(x/10)%10;
    printf("Onlar Basamagi :  %d\n",degisken);
    degisken=x%10;
    printf("Birler Basamagi : %d\n",degisken);
}

int main ()
{
    int x,degisken;
    printf("Lutfen 3 basamaklı 1 sayi giriniz : ");
    scanf("%d",&x);
    basamakbul(x,degisken);

    return 0;
}
*/
/* Soru 11
Bir arabanın gittiği yolu(km) mil cinsinden girdi olarak alan ve bunu km ye çeviren bir c programı yazınız.
(1 mil = 1.609 km)

int main ()
{
    double km,mil;
    printf("Gideceginiz km sayisini giriniz :");
    scanf("%lf",&km);
    mil=1.609344;
    km/=mil;
    printf("= %.5lf",km);


    return 0;
}
*/
/* Soru 12
Dairenin alanını bulan formulü oluşturunuz.

int main ()
{
    double yaricap,islem;
    double pi =3.14;

    printf("Lutfen dairenin yari capini giriniz : ");
    scanf("%lf",&yaricap);
    islem = pi*yaricap;
    printf("Dairenin Alani : %.2lf",islem);
    
    return 0;
}
*/
/* Soru 13
Havuz ne kadar su alabilir?"sorusuna cevaben bir hesaplayıcı oluştur.


int main ()
{
    double x,y,z,metrekup;

    printf("\n\t\t\t\t\tHavuz-Su Hesaplama Programi\n");
    printf("\nLutfen sirayla havuzun enini-boyunu-yuksekligini giriniz : \n");
    scanf("%lf",&x);
    scanf("%lf",&y);
    scanf("%lf",&z);

    metrekup = x*y*z;
    printf("Havuz %.2lf metrekup su alabilir.",metrekup);
}
*/
/* Soru 14
Döşenecek halının metrekaresi 40 TL'dir.Halıcı salonu döşemek için 200 TL işçilik almaktadır. Buna göre  metrekareyi girdi olarak alan ve halıcıya
ödenmesi gereken toplam tutarı hesaplayan bir C programı yazınız.*/


int main ()
{
    int metrekareHaliFiyati = 40;
    double fiyat,metrekare;

    printf("Usta kac metrekare hali dosesin : ");
    scanf("%lf",&metrekare);

    fiyat = (metrekareHaliFiyati * metrekare) + 200;

    printf("Vermeniz gereken tutar %.2lf TL'dir.",fiyat);
}