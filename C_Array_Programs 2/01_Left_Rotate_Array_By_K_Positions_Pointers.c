/* 1. Left Rotate an Array by K Positions Using Pointers */
#include <stdio.h>

void reverse(int *s, int *e) {
    while(s < e) {
        int t = *s;
        *s = *e;
        *e = t;
        s++;
        e--;
    }
}

int main() {
    int a[100], n, k, i;
    scanf("%d", &n);
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);
    scanf("%d", &k);
    k = k % n;
    reverse(a, a + k - 1);
    reverse(a + k, a + n - 1);
    reverse(a, a + n - 1);
    for(i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}
