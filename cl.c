#include <stdio.h>

int main(void)
{
    int n;
    do
    {
        printf("enter the NxN value:\n");
        scanf("%d",&n);
    }
    while (n <= 1 || n >= 10);

    int matrix[n][n];

    printf("enter the elements:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d",&matrix[i][j]);
        }
    }

    printf("***THE MATRIX***\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf(" %d ",matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n");

   for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
        {
            int temp    = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;
        }

    // Step 5: Reverse each row in-place
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n / 2; j++)
        {
            int temp             = matrix[i][j];
            matrix[i][j]         = matrix[i][n - 1 - j];
            matrix[i][n - 1 - j] = temp;
        }

    // Step 6: Print rotated matrix
    printf("\n*** MATRIX AFTER 90° CLOCKWISE ROTATION ***\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            printf(" %3d ", matrix[i][j]);
        printf("\n");
    }
}