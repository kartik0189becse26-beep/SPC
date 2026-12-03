//Write a C program that reads a square matrix of size N × N and prints the sum of its primary diagonal (top-left to bottom-right) and the sum of its secondary diagonal (top-right to bottom-left).
#include <stdio.h>

int main() {
    int n, i, j;
    int primarySum = 0, secondarySum = 0;

    scanf("%d", &n);

    int a[n][n];

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < n; i++) {
        primarySum += a[i][i];
        secondarySum += a[i][n - 1 - i];
    }

    printf("%d\n", primarySum);
    printf("%d\n", secondarySum);

    return 0;
}