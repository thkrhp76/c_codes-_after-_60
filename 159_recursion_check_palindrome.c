#include <stdio.h>
int reverse(int n,int r) { if(n==0) return r; return reverse(n/10,r*10+n%10); }
int main() { int n=121; if(n==reverse(n,0)) printf("Palindrome"); else printf("Not Palindrome"); return 0; }
