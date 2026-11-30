#include <stdio.h>
int reverse(int n) { int r=0,t=n; while(t>0) { r=r*10+t%10; t/=10; } return r; }
int main() { int n=121; if(n==reverse(n)) printf("Palindrome"); else printf("Not Palindrome"); return 0; }
