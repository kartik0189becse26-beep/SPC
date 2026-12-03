//Write a C program that reads N integers into an array and an integer K, then prints the array after rotating it to the left by K positions. K may be larger than N.
#include <stdio.h>
int main() {
    int n;
    int a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    int k;
    scanf("%d", &k);
    for (int i = 0; i < n; i++) {
        printf("%d", a[(i + k) % n]);
        if (i < n - 1) printf(" ");
    }
    printf("\n");
    return 0;
}