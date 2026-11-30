#include <stdio.h>
struct Student { int roll; float marks; };
int main() { struct Student s={1,85.5}; printf("%d %.1f",s.roll,s.marks); return 0; }
