#include <stdio.h>
struct Data { int a; char b; };
int main() { printf("%lu",(unsigned long)sizeof(struct Data)); return 0; }
