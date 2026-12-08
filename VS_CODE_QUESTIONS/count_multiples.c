#include <stdio.h>

int countMultiples(int n, int k)
{
    return n / k;
}

int main()
{
    int n, k;

    scanf("%d %d", &n, &k);

    if (n < 1 || k <= 0)
    {
        printf("Invalid input");
        return 0;
    }

    printf("%d", countMultiples(n, k));

    return 0;
}