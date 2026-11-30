#include <stdio.h>
int main() {
    int a[5], i, s=0;
    for(i=0; i<5; i++) { scanf("%d", &a[i]); s+=a[i]; }
    printf("%.2f", s/5.0);
    return 0;
}
