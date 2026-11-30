#include <stdio.h>
void even(int n) { if(n==0) return; even(n-1); if(n%2==0) printf("%d ",n); }
int main() { even(10); return 0; }
