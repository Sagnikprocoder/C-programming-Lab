#include <stdio.h>

int main() {
    int n;

    printf("Enter how many times to print: ");
    scanf("%d", &n);

    // Loop runs from 1 up to the number specified by the user
    for (int i = 1; i <= n; i++) {
        printf("Hello\n");
    }

    return 0;
}
