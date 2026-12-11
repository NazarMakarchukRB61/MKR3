#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;

    printf("Enter array size: ");
    if (scanf("%d", &n) != 1 || n <= 0)
    {
        printf("Invalid array size\n");
        return 1;
    }

    // Виділення пам'яті для масиву
    double *arr = (double *)malloc((size_t)n * sizeof(double));

    if (arr == NULL)
    {
        printf("Memory allocation error\n");
        return 1;
    }

    // Введення елементів масиву
    printf("Enter %d elements:\n", n);

    for (int i = 0; i < n; i++)
    {
        if (scanf("%lf", &arr[i]) != 1)
        {
            printf("Invalid input\n");
            free(arr);
            return 1;
        }
    }

    // Обчислення добутку першого та останнього елементів
    double product = arr[0] * arr[n - 1];

    printf("Product = %.2f\n", product);

    // Звільнення пам'яті
    free(arr);

    return 0;
}
