#include <stdio.h>

int main(void)
{
    int n, i, j;
    int a[100][100];
    int isIdentity = 1;

    printf("Enter order of square matrix: ");
    scanf("%d", &n);

    printf("Enter elements of matrix:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            if(i == j)
            {
                if(a[i][j] != 1)
                {
                    isIdentity = 0;
                    break;
                }
            }
            else
            {
                if(a[i][j] != 0)
                {
                    isIdentity = 0;
                    break;
                }
            }
        }
        if(isIdentity == 0)
            break;
    }

    if(isIdentity)
        printf("Matrix is an Identity Matrix.\n");
    else
        printf("Matrix is NOT an Identity Matrix.\n");

    return 0;
}
