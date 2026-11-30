#include <stdio.h>
int sum(int n) { int s=0; while(n>0) { s+=n%10; n/=10; } return s; }
int main() { printf("%d",sum(1234)); return 0; }
