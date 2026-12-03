//Read a matrix with r rows and c columns. Print the sum of the elements of each row.
#include <stdio.h>
int main() {
    int r, c;
    int a[10][10];
    scanf("%d %d", &r, &c);
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    for (int i = 0; i < r; i++) {
        int sum = 0;
        for (int j = 0; j < c; j++) {
            sum = sum + a[i][j];
        }
        if (r == 1 && c == 1) {
            printf("%d\n", sum);          
        } else {
            printf("Row %d: %d\n", i + 1, sum);
        }
    }
    return 0;
}