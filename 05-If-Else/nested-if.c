#include <stdio.h>
#include <stdlib.h>

int main()
{
    int sayi1;
    int sayi2;

    printf("lutfen ilk sayiyi giriniz");
    scanf("%d", &sayi1);

    printf("lutfen ikinci sayiyi giriniz");
    scanf("%d", &sayi2);

    if (sayi1 >= sayi2)
    {
        if(sayi1 == sayi2)
        {
            printf("sonuc : %d = %d", sayi1, sayi2);
        }
        else
        {
            printf("sonuc : %d > %d",sayi1,sayi2);
        }
     }
    else
    {
        printf("sonuc : %d < %d", sayi1, sayi2);
    }
    return 0;
}