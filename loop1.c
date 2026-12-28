/* Loops */
#include <stdio.h>

int main() {
    int num = 5;
    int sum = 0;

    printf("Multiplication table of %d\n", num);
    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", num, i, num * i);
    }

    int n = 1;
    while (n <= 10) {
        sum = sum + n;
        n++;
    }
    printf("Sum of first 10 numbers: %d\n", sum);

    return 0;
}
