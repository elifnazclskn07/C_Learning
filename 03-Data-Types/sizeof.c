#include <stdio.h>
#include <stdlib.h>

int main()
{
int can= 20;
char karakterim= 'e';

printf("can değiskeni hafizada %d byte kadar yer tutar\n",sizeof(can));
printf("int değiskeni hafizada %d byte kadar yer tutar\n", sizeof(int));
printf("char değiskeni hafizada %d byte kadar yer tutar\n", sizeof(karakterim));
printf("float değiskeni hafizada %d byte kadar yer tutar\n", sizeof(float));
printf("double değiskeni hafizada %d byte kadar yer tutar", sizeof(double));

return 0;

}