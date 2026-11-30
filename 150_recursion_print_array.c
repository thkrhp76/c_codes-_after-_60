#include <stdio.h>
void show(int a[],int n) { if(n==0) return; show(a,n-1); printf("%d ",a[n-1]); }
int main() { int a[]={2,4,6,8}; show(a,4); return 0; }
