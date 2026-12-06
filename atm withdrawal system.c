#include <stdio.h>

int main() {
    int pin, amount;
    float balance = 5000;

    printf("Enter PIN: ");
    scanf("%d", &pin);

    if (pin == 1234) {
        printf("Enter withdrawal amount: ");
        scanf("%d", &amount);

        if (amount > 0) {
            if (amount % 100 == 0) {
                if (amount <= balance) {
                    balance = balance - amount;

                    printf("Withdrawal successful\n");
                    printf("Remaining balance = Rs. %.2f",
                           balance);
                } else {
                    printf("Insufficient balance");
                }
            } else {
                printf("Amount must be a multiple of 100");
            }
        } else {
            printf("Invalid withdrawal amount");
        }
    } else {
        printf("Incorrect PIN");
    }

    return 0;
}
