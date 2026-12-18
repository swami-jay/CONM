#include <stdio.h>
#include <conio.h>
#include <math.h>
#define e 0.001
#define f(x) (x * x * x - x - 4)
#define fd(x) (3 * x * x - 1)

int main()
{
    float a, b, x0, fx, fdx, next;
    int i = 0;

    printf("\nEnter first value : ");
    scanf("%f", &a);

    printf("\nEnter second value : ");
    scanf("%f", &b);

    if (f(a) * f(b) > 0)
    {
        printf("\nRoot not found btw %.2f and %.2f", a, b);
        getch();
        return;
    }

    x0 = (a + b) / 2;

    printf("\nRoot lies btw %.2f and %.2f", a, b);

    printf("\nStarting value x0 = %.4f", x0);

    do
    {
        fx = f(x0);
        fdx = fd(x0);

        next = x0 - (fx / fdx);

        printf("\n\nIteration  = %d", ++i);
        printf("\nx = %.4f", x0);
        printf("\nf(x) = %.4f", fx);
        printf("\nf'(x) = %.4f", fdx);
        printf("\nNext = %.4f", next);

        x0 = next;

    } while (fabs(fx) > e);

    printf("\n\n\n Final Root = %.4f", x0);

    return 0;
}