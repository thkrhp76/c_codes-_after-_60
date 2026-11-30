#include <stdio.h>
int main() {
    int a[2][2], i, j, s;
    for(i=0; i<2; i++) for(j=0; j<2; j++) scanf("%d", &a[i][j]);
    for(i=0; i<2; i++) {
        s=0;
        for(j=0; j<2; j++) s+=a[i][j];
        printf("%d\\n", s);
    }
    return 0;
}
