//Frequency of Each Element 
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int a[100];
    int visited[100] = {0};   
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < n; i++) {
        if (visited[i]) continue;     
        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (a[j] == a[i]) {
                count++;
                visited[j] = 1;       
            }
        }
        printf("%d %d\n", a[i], count);
    }
    return 0;
}