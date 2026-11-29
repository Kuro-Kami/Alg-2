#include <stdio.h>
#include <stdlib.h>

int main(){
FILE *f;
 f = fopen("PRODUTOS.txt", "w");
 if(f==NULL){
  printf("Erro\n");
   return 1;
 }
 fclose(f);
 printf("PRODUTOS.txt criado\n");
 return 0;
}