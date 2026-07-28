#include <stdio.h>
#include <stdlib.h>

int main()
{
/*int x;
printf("lutfen bir sayi giriniz");
scanf("%d",&x);

if(x % 2 == 0)
{
    printf("x bir çift sayidir");
}
else
{
    printf("x bir tek sayidir");
} */

/*int yas;
printf("lutfen bir yas giriniz");
scanf("%d",&yas);

if(yas >= 18)
{
    printf("yasal olarak oy kullanabilir");
}
else 
{
    printf("yasal olarak oy kullanamaz");
} */


int sayi1;
int sayi2;

printf("lutfen ilk sayiyi giriniz");
scanf("%d",&sayi1);

printf("lutfen ikinci sayiyi giriniz");
scanf("%d",&sayi2);

if(sayi1 > sayi2)
{
    printf("sonuc : %d > %d",sayi1,sayi2);
}
else if(sayi2 > sayi1)
{
    printf("sonuc : %d > %d",sayi2,sayi1);
}
else
{
    printf("sonuc : %d = %d",sayi1,sayi2);
}
return 0;

}