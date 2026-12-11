#include <stdio.h>

// Функція обчислення значення залежно від x
double calc(double x)
{
    if (x < -5.0)
    {
        return x / 2.0;
    }
    else if (x > 5.0)
    {
        return x - (1.0 / 2.0) * x;
    }
    else
    {
        return 0.0;
    }
}

int main(void)
{
    double x;

    printf("Enter x: ");
    scanf("%lf", &x);

    printf("Result = %.2f\n", calc(x));

    return 0;
}
