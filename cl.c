#include <stdio.h>

int main(void)
{
    int n1 , n2;
    do
    {
        printf("enter the NxN value:");
        scanf("%d %d",&n1 ,&n2);
    }
    while (n1 , n2 < 1 || n1 , n2 > 10);

    int matrix[n1][n2];

    printf("enter the elements:\n");

    for (int i = 0; i < n1; i++)
    {
        for (int j = 0; j < n2; j++)
        {
            scanf("%d",&matrix[i][j]);
        }
    }

    printf("***THE MATRIX***\n");

    for (int i = 0; i < n1; i++)
    {
        for (int j = 0; j < n2; j++)
        {
            printf(" %d ",matrix[i][j]);
        }
        printf("\n");
    }

    
}