#include <stdio.h>
int main() {
    char s[100]; int i,c=0;
    scanf("%99s",s);
    for(i=0;s[i]!='\\0';i++) if(s[i]>='0'&&s[i]<='9') c++;
    printf("%d",c);
    return 0;
}
