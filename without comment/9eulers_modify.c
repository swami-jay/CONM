#include <stdio.h>
#include <math.h>

float f(float x, float y)
{
    return ((sqrt(y) - sqrt(x)) / (sqrt(y) + sqrt(x)));
}

int main()
{
    float x0, y0, xn, h, x, y;
    float yp, yc, error;
    int i, n;

    printf("Enter initial value of x: ");
    scanf("%f", &x0);

    printf("Enter initial value of y: ");
    scanf("%f", &y0);

    printf("Enter final value of x: ");
    scanf("%f", &xn);

    printf("Enter step size h: ");
    scanf("%f", &h);

    n = (int)((xn - x0) / h);

    x = x0;
    y = y0;

    printf("\n x\t y\n");
    printf("%.4f\t%.4f\n", x, y);

    for (i = 1; i <= n; i++)
    {

        yp = y + h * f(x, y);

        yc = y + (h / 2) * (f(x, y) + f(x + h, yp));

        do
        {
            error = yc - yp;
            yp = yc;

            yc = y + (h / 2) * (f(x, y) + f(x + h, yp));

        } while (error > 0.0001 || error < -0.0001);

        x = x + h;
        y = yc;

        printf("%.4f\t%.4f\n", x, y);
    }

    return 0;
}