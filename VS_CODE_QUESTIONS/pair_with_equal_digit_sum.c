#include <stdio.h>

int digitSum(int num)
{
    int sum = 0;

    while (num > 0)
    {
        sum = sum + num % 10;
        num = num / 10;
    }

    return sum;
}

int main()
{
    int n;
    int arr[1000];
    int count = 0;

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (digitSum(arr[i]) == digitSum(arr[j]))
            {
                count++;
            }
        }
    }

    printf("%d", count);

    return 0;
}