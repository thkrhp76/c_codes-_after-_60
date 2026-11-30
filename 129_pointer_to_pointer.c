#include <stdio.h>
int main() { int a=20,*p=&a,**q=&p; printf("%d",**q); return 0; }
