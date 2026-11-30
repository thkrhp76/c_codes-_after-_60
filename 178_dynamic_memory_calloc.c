#include <stdio.h>
#include <stdlib.h>
int main() { int *p=(int*)calloc(3,sizeof(int)),i; if(p==NULL) return 1; for(i=0;i<3;i++) printf("%d ",p[i]); free(p); return 0; }
