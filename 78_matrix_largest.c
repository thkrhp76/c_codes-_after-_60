#include <stdio.h>
int main() {
    int a[2][2], i, j, m;
    for(i=0; i<2; i++) for(j=0; j<2; j++) scanf("%d", &a[i][j]);
    m=a[0][0];
    for(i=0; i<2; i++) for(j=0; j<2; j++) if(a[i][j]>m) m=a[i][j];
    printf("%d", m);
    return 0;
}
