/* 5. Find the Missing Number from 1 to N */
#include <stdio.h>

int main() {
    int a[100], n, i, sum = 0;
    scanf("%d", &n);
    for(i = 0; i < n - 1; i++) {
        scanf("%d", &a[i]);
        sum += a[i];
    }
    printf("%d", (n * (n + 1)) / 2 - sum);
    return 0;
}
