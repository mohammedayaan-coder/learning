#include <stdio.h>

int main(void)
{
    int h;

    do {
    printf("enter height :");
    scanf("%d",&h);
    }
    while (h < 1 || h > 8);

    for (int i = 0; i < h; i++)
    {
        for (int j = 0; j <= h - i; j++)
        {
            printf(" ");
        }
        for (int k = 0; k <= i; k++)
        {
            printf("#");
        }
        
        for (int m = 0; m <= 2; m++)
        {
            printf(" ");
        }

        for (int n = 0; n <= i ; n++)
        {
            printf("#");
        }
        printf("\n");
    
    }
    
}