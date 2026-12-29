/* Arrays */
#include <stdio.h>

int main() {
    int numbers[5] = {12, 45, 7, 23, 38};
    int sum = 0;
    int largest = numbers[0];

    printf("Elements: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", numbers[i]);
        sum = sum + numbers[i];

        if (numbers[i] > largest) {
            largest = numbers[i];
        }
    }

    printf("\nSum: %d\n", sum);
    printf("Average: %.2f\n", sum / 5.0);
    printf("Largest: %d\n", largest);

    return 0;
}
