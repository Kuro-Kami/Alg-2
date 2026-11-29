#include <stdio.h>
#include <stdlib.h>

int main(){
FILE *fr;
int num, cod;
float val, limite;
char emi[15], venc[15];
 printf("Valor minimo: ");
 scanf("%f", &limite);
 fr = fopen("recebimentos.txt", "r");
 while(fscanf(fr, "%d %f %s %s %d", &num, &val, emi, venc, &cod) != EOF){
  if(val > limite){
   printf("Doc: %d Valor: %.2f Emissao: %s Venc: %s Cli: %d\n", num, val, emi, venc, cod);
  }
 }
 fclose(fr);
 return 0;
}