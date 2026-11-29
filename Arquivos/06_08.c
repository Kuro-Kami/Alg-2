#include <stdio.h>
#include <stdlib.h>

int main(){
FILE *fr;
int cod, c_arq, num;
float val;
char emi[15], venc[15];
 printf("Codigo do cliente: ");
 scanf("%d", &cod);
 fr = fopen("recebimentos.txt", "r");
 while(fscanf(fr, "%d %f %s %s %d", &num, &val, emi, venc, &c_arq) != EOF){
  if(c_arq == cod){
   printf("Doc: %d Valor: %.2f Emissao: %s Venc: %s\n", num, val, emi, venc);
  }
 }
 fclose(fr);
 return 0;
}