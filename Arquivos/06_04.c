#include <stdio.h>
#include <stdlib.h>

int main(){
FILE *f, *temp;
int cod, c_arq, num;
float val;
char nome[50], end[50], fone[20], emi[15], venc[15];
 printf("Codigo do cliente para excluir: ");
 scanf("%d", &cod);
 f = fopen("clientes.txt", "r");
 temp = fopen("temp.txt", "w");
 while(fscanf(f, "%d %s %s %s", &c_arq, nome, end, fone) != EOF){
  if(c_arq != cod){
    fprintf(temp, "%d %s %s %s\n", c_arq, nome, end, fone);
  }
 }
 fclose(f);
 fclose(temp);
 remove("clientes.txt");
 rename("temp.txt", "clientes.txt");

 f = fopen("recebimentos.txt", "r");
 temp = fopen("temp.txt", "w");
 while(fscanf(f, "%d %f %s %s %d", &num, &val, emi, venc, &c_arq) != EOF){
  if(c_arq != cod){
   fprintf(temp, "%d %.2f %s %s %d\n", num, val, emi, venc, c_arq);
  }
 }
 fclose(f);
 fclose(temp);
 remove("recebimentos.txt");
 rename("temp.txt", "recebimentos.txt");
 printf("Excluido\n");
 return 0;
}