#include <stdio.h>
/*
int main ()
{
    int i=1;
    int j=1;
    int sayi;

    printf("Sayi : ");
    scanf("%d",&sayi);
    for(i=1;i<=sayi;i++){
        for(j=1;j<=i;j++)
        {
            
            
            printf("*");
        }
        printf("\n");
    }
    */
    
    int main ()
    {
    int i=1;
    int j=1;
    int sayi;

    printf("Sayi : ");
    scanf("%d",&sayi);
    for(i=1;i<=sayi;i++){
        for(j=sayi;j>=i;j--)
        {
            
            
            printf("*");
        }
        printf("\n");
    }
    
    return 0;
}