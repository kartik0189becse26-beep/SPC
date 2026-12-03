//Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.
#include <stdio.h>
int main() {
    int n, i, a[100];
    scanf("%d", &n);
    int largest = 0, second = 0, found = 0;
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);              // read into array
        if (i == 0)
            largest = a[0];              // first element starts as largest
        else if (a[i] > largest) {
            second = largest;
            largest = a[i];
            found = 1;
        }
        else if (a[i] < largest && (!found || a[i] > second)) {
            second = a[i];
            found = 1;
        }
    }
    printf("%d\n", found ? second : -1);
    return 0;
}