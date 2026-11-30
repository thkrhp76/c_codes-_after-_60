#include <stdio.h>
int main() {
    int a[2][2], i, j, f=1;
    for(i=0; i<2; i++) for(j=0; j<2; j++) scanf("%d", &a[i][j]);
    for(i=0; i<2; i++) for(j=0; j<2; j++)
        if((i==j && a[i][j]!=1) || (i!=j && a[i][j]!=0)) f=0;
    if(f) printf("Identity"); else printf("Not Identity");
    return 0;
}
