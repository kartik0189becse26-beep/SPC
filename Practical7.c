//You are given a sorted array of N integers (non-decreasing order). Write a C program that removes the duplicate elements in the same array and prints the count of unique elements followed by the unique elements.
#include <stdio.h>
int main() {
    int n;
    int a[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    int j = 0;                      
    for (int i = 1; i < n; i++) {
        if (a[i] != a[j]) {        
            j++;
            a[j] = a[i];            
        }
    }
    int k = j + 1;                
    printf("%d\n", k);
    for (int i = 0; i < k; i++) {
        printf("%d", a[i]);
        if (i < k - 1) printf(" ");
    }
    printf("\n");
    return 0;
}