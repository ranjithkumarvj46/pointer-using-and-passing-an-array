/* 12. Check Whether Array is Palindrome */
#include <stdio.h>

int main() {
    int n, a[100], i, flag = 1;
    scanf("%d", &n);
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for(i = 0; i < n / 2; i++) {
        if(a[i] != a[n - 1 - i]) {
            flag = 0;
            break;
        }
    }
    if(flag)
        printf("Palindrome");
    else
        printf("Not Palindrome");
    return 0;
}
