#include <stdio.h>
#include <stdlib.h>

int main()
{

    int i;

    for (i = 0; i < 11; i++)
    {
        /*if (i == 4)
        {
            break;
        } */
        if (i == 5)
        {
            continue;
        }
        printf("%d", i);
        
    }

    return 0;
}





