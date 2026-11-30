#include <stdio.h>
int arm(int n) { int t=n,s=0,d; while(t>0) { d=t%10; s+=d*d*d; t/=10; } return s==n; }
int main() { if(arm(153)) printf("Armstrong"); else printf("Not Armstrong"); return 0; }
