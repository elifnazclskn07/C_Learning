#include <stdio.h>
#include <stdlib.h>

int main()
{

  /* int mat[10][10];
    int i, j;

    for (i = 0; i < 10; i++)
    {
        for (j = 0; j < 10; j++)
        {
            if (i == j)
            {
                mat[i][j] = 1;
            }
            else
            {
                mat[i][j] = 0;
            }
        }
    }

    for (i = 0; i < 10; i++)
    {
        for (j = 0; j < 10; j++)
        {
            printf("%4d", mat[i][j]);
        }
        printf("\n");
    } */


int dizi1[3][4]={ {1,2,3,4} , {4,5,6,7} , {7,8,9,10} };
int dizi2[3][4] = {{1,2,8,4}, {4,9,6,7}, {7,8,5,10}};
int dizi3[3][4];
int i,j;
int toplam[i][j];

for (i = 0; i < 3; i++)
{
    for (j = 0; j < 4; j++)
    {
        toplam[i][j]= dizi1[i][j]+dizi2[i][j];
        printf("%4d",toplam[i][j]);
    }
    printf("\n");
}



    return 0;
}