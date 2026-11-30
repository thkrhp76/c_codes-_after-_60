#include <stdio.h>
struct Student { int roll; char grade; };
int main() { struct Student s; scanf("%d %c",&s.roll,&s.grade); printf("%d %c",s.roll,s.grade); return 0; }
