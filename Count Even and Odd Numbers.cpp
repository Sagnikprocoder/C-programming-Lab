#include <stdio.h>

int main()
{
    int i = 1, n;
    int even = 0, odd = 0;

    do
    {
        printf("Enter a number: ");
        scanf("%d", &n);

        if (n % 2 == 0)
            even++;
        else
            odd++;

        i++;

    } while (i <= 5);

    printf("Even numbers = %d\n", even);
    printf("Odd numbers = %d", odd);

    return 0;
}
