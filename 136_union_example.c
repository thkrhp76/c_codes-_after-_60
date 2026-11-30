#include <stdio.h>
union Data { int n; float x; };
int main() { union Data d; d.n=10; printf("%d",d.n); return 0; }
