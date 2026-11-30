#include <stdio.h>
#include <string.h>
int main() {
    char s[100]; int i,n,f=1;
    scanf("%99s",s); n=(int)strlen(s);
    for(i=0;i<n/2;i++) if(s[i]!=s[n-1-i]) f=0;
    if(f) printf("Palindrome"); else printf("Not Palindrome");
    return 0;
}
