#include <stdio.h>
#include <stdlib.h>

int main(){
FILE *f1, *f2, *f3;
 f1 = fopen("estilista.txt", "w");
  f2 = fopen("roupa.txt", "w");
 f3 = fopen("estacao.txt", "w");
 fclose(f1);
  fclose(f2);
 fclose(f3);
 printf("Arquivos criados\n");
 return 0;
}