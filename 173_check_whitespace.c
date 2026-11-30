#include <stdio.h>
#include <ctype.h>
int main() { char c=' '; if(isspace((unsigned char)c)) printf("Whitespace"); else printf("Not Whitespace"); return 0; }
