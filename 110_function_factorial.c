#include <stdio.h>
int fact(int n) { int i,f=1; for(i=1;i<=n;i++) f*=i; return f; }
int main() { printf("%d",fact(5)); return 0; }
