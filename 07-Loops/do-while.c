#include <stdio.h>
#include <stdlib.h>

int main()
{

int sayim;
int i = 1;

printf("lutfen bir sayi giriniz");
scanf("%d", &sayim);


do{
    printf("%d", i * sayim);
    i++;
}while (i < 11);
    return 0;
}