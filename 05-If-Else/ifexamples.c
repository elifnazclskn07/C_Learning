#include <stdio.h>
#include <stdlib.h>

int main()

{
    /*int a,b,c;

printf("lutfen 3 adet sayi giriniz");
scanf("%d%d%d",&a,&b,&c);

if(a > b && a > c)
{
printf("%d satisi en buyuktur",a);
}
if(b > a && b > c)
{
printf("%d sayisi en buyuktur",b);
}
if(c > a && c > b)
{
printf("%d sayisi en buyuktur", c);
}
if(a == b && a == c)
{
printf("tum sayilar esittir");
}*/

    int a, b, c;

    printf("lutfen 3 adet sayi giriniz");
    scanf("%d%d%d", &a, &b, &c);

    if (a > b && a > c)
    {
        printf("%d satisi en buyuktur", a);
    }
    else if (b > a && b > c)
    {
        printf("%d sayisi en buyuktur", b);
    }
    else if(c > a && c > b)
    {
        printf("%d sayisi en buyuktur", c);
    }
    else
    {
        printf("tum sayilar esittir");
    }
    

        return 0;
}