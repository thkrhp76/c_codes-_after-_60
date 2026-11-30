#include <stdio.h>
int main() {
    int a[5], i, m1, m2;
    for(i=0;i<5;i++) scanf("%d",&a[i]);
    m1=m2=-2147483647;
    for(i=0;i<5;i++) {
        if(a[i]>m1) { m2=m1; m1=a[i]; }
        else if(a[i]>m2 && a[i]!=m1) m2=a[i];
    }
    printf("%d",m2);
    return 0;
}
