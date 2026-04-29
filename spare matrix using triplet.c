#include <stdio.h>

int main()
{
    int matrix[10][10], triplet[50][3], transpose[50][3];
    int i, j, m, n, k = 1, t = 1;

    printf("Enter rows and columns: ");
    scanf("%d %d", &m, &n);

    printf("Enter matrix elements:\n");
    for(i = 0; i < m; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }


    triplet[0][0] = m;
    triplet[0][1] = n;
    triplet[0][2] = 0;

    for(i = 0; i < m; i++)
    {
        for(j = 0; j < n; j++)
        {
            if(matrix[i][j] != 0)
            {
                triplet[k][0] = i;
                triplet[k][1] = j;
                triplet[k][2] = matrix[i][j];
                k++;
                triplet[0][2]++;
            }
        }
    }

    printf("\nTriplet Form:\n");
    for(i = 0; i < k; i++)
    {
        printf("%d %d %d\n", triplet[i][0], triplet[i][1], triplet[i][2]);
    }


    transpose[0][0] = n;
    transpose[0][1] = m;
    transpose[0][2] = triplet[0][2];

    for(i = 0; i < n; i++)
    {
        for(j = 1; j < k; j++)
        {
            if(triplet[j][1] == i)
            {
                transpose[t][0] = triplet[j][1];
                transpose[t][1] = triplet[j][0];
                transpose[t][2] = triplet[j][2];
                t++;
            }
        }
    }

    printf("\nTranspose in Triplet Form:\n");
    for(i = 0; i < t; i++)
    {
        printf("%d %d %d\n", transpose[i][0], transpose[i][1], transpose[i][2]);
    }

    return 0;
}
