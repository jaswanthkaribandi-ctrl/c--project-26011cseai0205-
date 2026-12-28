#include <stdio.h>

int main() {
    int original[100], evenArr[100], oddArr[100];
    int n, evenCount = 0, oddCount = 0;
    int pos = 0, neg = 0, zero = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid size");
        return 0;
    }

    printf("Enter numbers: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &original[i]);

        if (original[i] % 2 == 0)
            evenArr[evenCount++] = original[i];
        else
            oddArr[oddCount++ ] = original[i];

        if (original[i] > 0) pos++;
        else if (original[i] < 0) neg++;
        else zero++;
    }

    printf("\nOriginal Array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", original[i]);

    printf("\nEven Array: ");
    for (int i = 0; i < evenCount; i++)
        printf("%d ", evenArr[i]);

    printf("\nOdd Array: ");
    for (int i = 0; i < oddCount; i++)
        printf("%d ", oddArr[i]);

    printf("\nPositive = %d", pos);
    printf("\nNegative = %d", neg);
    printf("\nZero = %d", zero);

    return 0;
}