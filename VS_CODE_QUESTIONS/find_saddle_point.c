#include <stdio.h>

int main()
{
    int r, c;
    int a[100][100];
    int found = 0;

    scanf("%d %d", &r, &c);

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            int rowMin = 1;
            int colMax = 1;

            // Check row minimum

            for (int k = 0; k < c; k++)
            {
                if (a[i][k] < a[i][j])
                {
                    rowMin = 0;
                    break;
                }
            }

            // Check column maximum

            for (int k = 0; k < r; k++)
            {
                if (a[k][j] > a[i][j])
                {
                    colMax = 0;
                    break;
                }
            }

            if (rowMin && colMax)
            {
                printf("%d %d %d", i + 1, j + 1, a[i][j]);
                found = 1;
                break;
            }
        }

        if (found)
        {
            break;
        }
    }

    if (!found)
    {
        printf("None");
    }

    return 0;
}