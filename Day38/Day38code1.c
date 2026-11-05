#include <stdio.h>

int main()
{
    int matrix[10][10];
    int rows, columns;
    int i, j, flag = 1;

    scanf("%d %d", &rows, &columns);

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < columns; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    if(rows != columns)
    {
        flag = 0;
    }
    else
    {
        for(i = 0; i < rows; i++)
        {
            for(j = 0; j < columns; j++)
            {
                if(matrix[i][j] != matrix[j][i])
                {
                    flag = 0;
                    break;
                }
            }
        }
    }

    if(flag == 1)
        printf("True");
    else
        printf("False");

    return 0;
}
