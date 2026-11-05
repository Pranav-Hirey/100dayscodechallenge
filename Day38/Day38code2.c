#include <stdio.h>

int main()
{
    int matrix[10][10];
    int n, i, j, flag = 1;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(matrix[i][i] == matrix[j][j])
            {
                flag = 0;
                break;
            }
        }

        if(flag == 0)
            break;
    }

    if(flag == 1)
        printf("True");
    else
        printf("False");

    return 0;
}
