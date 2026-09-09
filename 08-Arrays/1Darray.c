#include <stdio.h>
#include <stdlib.h>

int main()
{
/*int can[5]={2,4,6,8,10};

printf("%d",can[2]); */

/*int can[10];
int i;

for(i=0;i<10;i++)
{
    can[i]=2*i;
    printf("%d\n",can[i]);
} */

int numbers[3];
int i=0;

/*for(i=0;i<3;i++)
{
    scanf("%d",&numbers[i]);
}
for (i = 0; i < 3; i++)
{
    printf("%d\n", numbers[i]);
} */

/*while(i < 3)
{
    scanf("%d", &numbers[i]);
    i++;
}
 i=0;
while (i < 3)
{
    printf("%d\n", numbers[i]);
    i++;
} */

do
{
    scanf("%d", &numbers[i]);
    i++;
} while(i < 3);
i=0;
do
{
    printf("%d",numbers[i]);
    i++;
} while (i < 3);

return 0;

}