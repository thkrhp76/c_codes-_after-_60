#include <stdio.h>
int gcd(int a,int b) { while(b) { int t=b; b=a%b; a=t; } return a; }
int main() { int a=12,b=18; printf("%d",(a*b)/gcd(a,b)); return 0; }
