#include <stdio.h>

int main(void)
{
    unsigned int x, y, z;

    printf("Enter three segment lengths: ");

    if (scanf("%u %u %u", &x, &y, &z) != 3)
    {
        printf("0\n");
        return 1;
    }

    // Перевірка можливості утворення трикутника
    if (x > 0 && y > 0 && z > 0 &&
        (unsigned long long)x + y > z &&
        (unsigned long long)x + z > y &&
        (unsigned long long)y + z > x)
    {
        printf("1\n");
    }
    else
    {
        printf("0\n");
    }

    return 0;
}
