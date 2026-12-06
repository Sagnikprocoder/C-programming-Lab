#include <stdio.h>

int main() {
    int m, p, c, total;

    printf("Enter Mathematics, Physics and Chemistry marks: ");
    scanf("%d %d %d", &m, &p, &c);

    if (m >= 0 && m <= 100) {
        if (p >= 0 && p <= 100) {
            if (c >= 0 && c <= 100) {
                total = m + p + c;

                if (m >= 60) {
                    if (total >= 180) {
                        if (p >= 50 && c >= 50) {
                            printf("Admission Eligible");
                        } else {
                            if (m >= 70) {
                                printf("Admission Eligible");
                            } else {
                                printf("Admission Not Eligible");
                            }
                        }
                    } else {
                        printf("Admission Not Eligible");
                    }
                } else {
                    printf("Admission Not Eligible");
                }
            } else {
                printf("Invalid Chemistry marks");
            }
        } else {
            printf("Invalid Physics marks");
        }
    } else {
        printf("Invalid Mathematics marks");
    }

    return 0;
}
