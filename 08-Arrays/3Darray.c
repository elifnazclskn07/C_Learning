#include <stdio.h>
#include <stdlib.h>

int main()
{

   /* int can[2][3][4] = {{{1, 2, 3, 4}, {4, 5, 6, 7}, {7, 8, 9, 10}}, 
    { {1, 2, 3, 4}, {4, 5, 6, 7}, {7, 8, 9, 10} } };  */

  int can [2][3][2] ;
  int i,j,k;

  printf("Lutfen 12 adet sayi giriniz");

  for(i=0;i<2;i++)
  {
    for(j=0;j<3;j++)
    {
    for(k=0;k<2;k++)
    {
        scanf("%d",&can[i][j][k]);
    }
    }
  }
  
  printf("girdiğiniz değerler\n");
  
  for (i = 0; i < 2; i++)
  {
      for (j = 0; j < 3; j++)
      {
          for (k = 0; k < 2; k++)
          {
              printf("can[%d][%d][%d] = %d \n",i,j,k,can[i][j][k]);
      }
    }
 }

    return 0;

}