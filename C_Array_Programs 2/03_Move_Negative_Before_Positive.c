/* 3. Move Negative Numbers Before Positive Numbers */
#include <stdio.h>

int main() {
    int a[100], n, *l, *r, t, i;
    scanf("%d", &n);
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);
    l = a;
    r = a + n - 1;
    while(l < r) {
        while(*l < 0)
            l++;
        while(*r >= 0)
            r--;
        if(l < r) {
            t = *l;
            *l = *r;
            *r = t;
        }
    }
    for(i = 0; i < n; i++)
        printf("%d ", a[i]);
    return 0;
}
