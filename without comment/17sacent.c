#include <stdio.h>
#include <conio.h>
#include <math.h>
#define e 0.001
#define f(x) (x * x * x - 5 * x + 3)

int main()
{
    float x1, x2, x3, f1, f2, f3;
    int i = 0;

    printf("\nEnter first value : ");
    scanf("%f", &x1);

    printf("\nEnter second value : ");
    scanf("%f", &x2);

    do
    {
        f1 = f(x1);
        f2 = f(x2);

        x3 = (x1 * f2 - x2 * f1) / (f2 - f1);

        f3 = f(x3);

        printf("\n\nIteration  = %d", ++i);
        printf("\nx1 = %.4f , x2 = %.4f", x1, x2);
        printf("\nf(x1) = %.4f , f(x2) = %.4f", f1, f2);
        printf("\nx3 = %.4f", x3);
        printf("\nf(x3) = %.4f", f3);

        x1 = x2;
        x2 = x3;

    } while (fabs(f3) > e);

    printf("\n\nFinal Root = %.4f", x3);

    return 0;
}