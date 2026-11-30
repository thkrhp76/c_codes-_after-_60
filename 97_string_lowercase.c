#include <stdio.h>
#include <ctype.h>
int main() {
    char s[100]; int i;
    scanf("%99s",s);
    for(i=0;s[i]!='\\0';i++) s[i]=(char)tolower((unsigned char)s[i]);
    printf("%s",s);
    return 0;
}
