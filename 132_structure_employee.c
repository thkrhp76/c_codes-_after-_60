#include <stdio.h>
struct Employee { int id; float salary; };
int main() { struct Employee e={101,25000}; printf("%d %.2f",e.id,e.salary); return 0; }
