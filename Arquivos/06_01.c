#include <stdio.h>
#include <stdlib.h>

int main(){
FILE *f1, *f2;
 f1 = fopen("clientes.txt", "w");
  f2 = fopen("recebimentos.txt", "w");
 if(f1==NULL || f2==NULL){
  printf("Erro\n");
   return 1;
 }
  fclose(f1);
 fclose(f2);
 printf("Arquivos criados\n");
 return 0;
}