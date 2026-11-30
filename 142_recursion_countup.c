#include <stdio.h>
void count(int n) { if(n==0) return; count(n-1); printf("%d ",n); }
int main() { count(5); return 0; }
