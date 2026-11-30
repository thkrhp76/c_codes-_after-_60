#include <stdio.h>
int main() {
    char s[200]; int i,c=1;
    scanf(" %199[^\\n]",s);
    for(i=0;s[i]!='\\0';i++) if(s[i]==' ') c++;
    printf("%d",c);
    return 0;
}
