#include <stdio.h>
struct Point { int x,y; };
void show(struct Point p) { printf("%d %d",p.x,p.y); }
int main() { struct Point p={4,7}; show(p); return 0; }
