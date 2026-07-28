#include <stdio.h>
#include <stdlib.h>

int main()
{
int x = 25;

//printf("%d",(x<30 && x>10));
//printf("%d", (x < 24 && x > 10));
//printf("%d", (x < 24 || x > 10));
printf("%d", !(x < 30 && x > 10));

return 0;
}