#include <stdio.h>
struct Date { int day,month,year; };
struct Student { int roll; struct Date dob; };
int main() { struct Student s={1,{2,5,2007}}; printf("%d %d/%d/%d",s.roll,s.dob.day,s.dob.month,s.dob.year); return 0; }
