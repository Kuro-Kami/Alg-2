#include <stdio.h>
#include <stdlib.h>

int main(){
FILE *f, *temp;
int cod, c_arq;
char nome[50], end[50], fone[20];
 printf("Codigo do cliente: ");
 scanf("%d", &cod);
 f = fopen("clientes.txt", "r");
 temp = fopen("temp.txt", "w");
 while(fscanf(f, "%d %s %s %s", &c_arq, nome, end, fone) != EOF){
  if(c_arq == cod){
   printf("Novo nome: ");
    scanf("%s", nome);
   printf("Novo endereco: ");
    scanf("%s", end);
   printf("Novo fone: ");
    scanf("%s", fone);
  }
  fprintf(temp, "%d %s %s %s\n", c_arq, nome, end, fone);
 }
 fclose(f);
 fclose(temp);
 remove("clientes.txt");
 rename("temp.txt", "clientes.txt");
 return 0;
}