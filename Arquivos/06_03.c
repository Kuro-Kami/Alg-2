#include <stdio.h>
#include <stdlib.h>

int main(){
FILE *fc, *fr;
int num, cod, c_arq, achou=0;
float val;
char emi[15], venc[15], nome[50], end[50], fone[20];
 printf("Codigo do cliente: ");
 scanf("%d", &cod);
 fc = fopen("clientes.txt", "r");
 if(fc!=NULL){
  while(fscanf(fc, "%d %s %s %s", &c_arq, nome, end, fone) != EOF){
   if(c_arq == cod){
     achou = 1;
   }
  }
  fclose(fc);
 }
 if(achou==0){
  printf("Cliente nao cadastrado\n");
 }else{
  fr = fopen("recebimentos.txt", "a");
   printf("Numero doc: ");
  scanf("%d", &num);
  printf("Valor: ");
   scanf("%f", &val);
  printf("Data emissao (dd/mm/aaaa): ");
   scanf("%s", emi);
  printf("Data vencimento (dd/mm/aaaa): ");
   scanf("%s", venc);
  fprintf(fr, "%d %.2f %s %s %d\n", num, val, emi, venc, cod);
  fclose(fr);
 }
 return 0;
}