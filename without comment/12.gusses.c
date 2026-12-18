#include <stdio.h>

int main()
{
    int i, j, k, n;
    float a[10][10], ratio, x[10];

    printf("enter number of equation: ");
    scanf("%d", &n);

    printf("enter augmented matrix row-wise\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j <= n; j++)
        {
            scanf("%f", &a[i][j]);
        }
    }

    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < j < n; j++)
        {
            ratio = a[j][i] / a[i][i];
            for (k = 0; k <= n; k++)
            {
                a[j][k] -= ratio * a[i][k];
            }
        }
    }

    printf("\nupper triangular matrix(UTM)\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j <= n; j++)
        {
            printf("%.4f\t", a[i][j]);
        }
        printf("\n");
    }

    x[n - 1] = a[n - 1][n] / a[n - 1][n - 1];

    for (i = n - 2; i >= 0; i--)
    {
        x[i] = a[i][n];

        for (j = i + 1; j < n; j++)
        {
            x[i] = x[i] - a[i][j] * x[j];
        }

        x[i] = x[i] / a[i][i];
    }

    printf("\nsolution:\n");

    for (i = 0; i < n; i++)
    {
        printf("x%d = %.2f\n", i + 1, x[i]);
    }

    return 0;
}