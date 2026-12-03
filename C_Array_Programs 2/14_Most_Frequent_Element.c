/* 14. Most Frequent Element */
#include <stdio.h>

int main() {
    int n, a[100], i, j, max = 0, ele = 0;
    scanf("%d", &n);
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for(i = 0; i < n; i++) {
        int count = 1;
        for(j = i + 1; j < n; j++) {
            if(a[i] == a[j])
                count++;
        }
        if(count > max) {
            max = count;
            ele = a[i];
        }
    }
    printf("%d", ele);
    return 0;
}
