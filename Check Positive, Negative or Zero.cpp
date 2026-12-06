#include <stdio.h>

void check()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n > 0)
        printf("Positive number");
    else if (n < 0)
        printf("Negative number");
    else
        printf("Zero");
}

int main()
{
    check();

    return 0;
}
