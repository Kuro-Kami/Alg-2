#include <stdio.h>
#include <stdlib.h>

int main(){
FILE *f;
int cod, op=1;
char nome[50], end[50], fone[20];
 f = fopen("clientes.txt", "a");
 while(op==1){
   printf("Codigo: ");
  scanf("%d", &cod);
  printf("Nome: ");
   scanf("%s", nome);
   printf("Endereco: ");
  scanf("%s", end);
  printf("Fone: ");
   scanf("%s", fone);
  fprintf(f, "%d %s %s %s\n", cod, nome, end, fone);
   printf("Continuar? 1-Sim 0-Nao: ");
  scanf("%d", &op);
 }
 fclose(f);
 return 0;
}