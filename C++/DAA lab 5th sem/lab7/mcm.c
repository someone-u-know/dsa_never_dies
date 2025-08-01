#include <stdio.h>
#include <limits.h>

void POP(int s[][5], int i, int j)
{
    if (i == j)
        printf("A%d ", i);
    else
    {
        printf("( ");
        POP(s, i, s[i][j]);
        POP(s, s[i][j] + 1, j);
        printf(") ");
    }
}

int main()
{
    int n;
    printf("Enter the no of matrix : ");
    scanf("%d", &n);
    int P[n+1];
    int M, N;
    printf("Enter the dimensions of the matrix respectively in valid order:\n");
	for(int i = 0; i<n; i++)
	{
		scanf("%d %d", &M, &N);
		P[i] = M;
		P[i+1] = N;
	}

    int m[5][5];
    int s[5][5];

    for (int i = 1; i <= n; i++)
        m[i][i] = 0;

    for (int L = 2; L <= n; L++)
    {
        for (int i = 1; i <= n - L + 1; i++)
        {
            int j = i + L - 1;
            m[i][j] = INT_MAX;

            for (int k = i; k < j; k++)
            {
                int cost = m[i][k] + m[k + 1][j] + (P[i - 1] * P[k] * P[j]);
                if (cost < m[i][j])
                {
                    m[i][j] = cost;
                    s[i][j] = k;
                }
            }
        }
    }

    printf("The required mTable is-\n");
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (i <= j)
                printf("%d\t", m[i][j]);
            else
                printf("0\t");
        }
        printf("\n");
    }

    printf("\nThe required sTable is-\n");
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (i < j)
                printf("%d\t", s[i][j]);
            else
                printf("0\t");
        }
        printf("\n");
    }

    printf("\nThe optimal ordering is-\n");
    POP(s, 1, n);
    printf("\n");

    printf("The optimal ordering of the given matrices requires %d multiplications.", m[1][n]);

    return 0;
}