#include <stdio.h>

int main()
{
    int a[3][2], i, j;

    printf("Enter 6 elements:\n");

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 2; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("The 3x2 matrix is:\n");

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 2; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}