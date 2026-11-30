#include <stdio.h>
int main() { int a=5,b=9,c=3; int m=(a>b)?((a>c)?a:c):((b>c)?b:c); printf("%d",m); return 0; }
