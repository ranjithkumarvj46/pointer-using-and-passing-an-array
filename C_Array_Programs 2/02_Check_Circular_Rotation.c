/* 2. Check Whether One Array is Circular Rotation of Another */
#include <stdio.h>

int main() {
    int a[100], b[100], n, i, j, found = 0;
    scanf("%d", &n);
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for(i = 0; i < n; i++)
        scanf("%d", &b[i]);
    for(i = 0; i < n; i++) {
        if(a[0] == b[i]) {
            found = 1;
            for(j = 0; j < n; j++) {
                if(a[j] != b[(i + j) % n]) {
                    found = 0;
                    break;
                }
            }
            if(found)
                break;
        }
    }
    if(found)
        printf("Circular Rotation");
    else
        printf("Not Circular Rotation");
    return 0;
}
