#include <stdio.h>
int max(int a[],int n) { int x; if(n==1) return a[0]; x=max(a,n-1); return a[n-1]>x?a[n-1]:x; }
int main() { int a[]={3,9,2,7}; printf("%d",max(a,4)); return 0; }
