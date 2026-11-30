#include <stdio.h>
int main() { FILE *fp=fopen("sample.txt","w"); if(fp==NULL) return 1; fprintf(fp,"Hello C"); fclose(fp); printf("File written"); return 0; }
