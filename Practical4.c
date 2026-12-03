//Goldbach's conjecture says every even number greater than 2 is the sum of two primes. Write int isPrime(int n) and use it to print every pair (p, q) with p ≤ q, p + q = n, and both p and q prime. Print the pairs in increasing order of p, then the total number of pairs. If n is odd or n ≤ 2, print Invalid Input.
#include <stdio.h>
int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i < n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}
int main() {
    int n;
    scanf("%d", &n);
    if (n <= 2 || n % 2 != 0) {
        printf("Invalid Input\n");
        return 0;
    }
    int count = 0;
    for (int p = 1; p <= n; p++) {
        for (int q = 1; q <= n; q++) {
            if (p <= q && p + q == n && isPrime(p) && isPrime(q)) {
                printf("%d = %d + %d\n", n, p, q);
                count++;
            }
        }
    }
    printf("Total pairs: %d\n", count);
    return 0;
}