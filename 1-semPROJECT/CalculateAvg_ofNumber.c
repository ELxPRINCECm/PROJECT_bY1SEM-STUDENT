#include <stdio.h>

int main() {
    int n, i;
    float g, num, sum = 0;

    printf("--- Calculate Average ---\n");

    printf("Enter count of numbers (like you want to find avg of 5 numbers then put 5 and click enter): ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive count.");
        return 0;
    }

    for (i = 0; i < n; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%f", &num);
        sum += num;
    }

    g = sum / n;

    printf("Average = %.2f\n", g);

    return 0;
}