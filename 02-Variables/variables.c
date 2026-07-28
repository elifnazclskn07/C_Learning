#include <stdio.h>

int main()
{
    // int = tam sayılar
    /*int yas1,yas2;
    yas1= 19;
    yas2= 14;
    */
    /*int yas1=19,yas2=14;
   printf("%d %d",yas1,yas2); */

    // float = ondalıklı sayılar 4 bytes,float= ondalıklı sayı 8 bytes
    /*float sayim = 5.65;
     double sayim2= 6.66;
     printf("1. sayim:%.2f 2. sayim:%.2lf", sayim, sayim2); */

    // char = tek karakter
    /*char can = 'A';
    printf("karakterim:%c",can); */

    return 0;
}

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int sayi;
    printf("Lutfen bir sayı giriniz");
    scanf("%d", &sayi);

    printf("Aldıgımız sayi %d", sayi);
    
    return 0;
}

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int sayim1,sayim2;
    char karakterim;
    
    printf("Lutfen bir adet sayi giriniz");
    scanf("%d",&sayim1);

    printf("Lutfen ikinci sayiyi giriniz");
    scanf("%d",&sayim2);

    printf("Lutfen isminin bas harfini giriniz");
    scanf(" %c",&karakterim);

    printf("1. sayim:%d,2. sayim:%d, bas harf:%c",sayim1,sayim2,karakterim);

    return 0;

}