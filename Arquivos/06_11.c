#include <stdio.h>
#include <stdlib.h>

int main(){
FILE *fr;
int num, cod;
float val, v1, v2;
char emi[15], venc[15];
 printf("Digite dois valores: ");
 scanf("%f %f", &v1, &v2);
 fr = fopen("recebimentos.txt", "r");
 while(fscanf(fr, "%d %f %s %s %d", &num, &val, emi, venc, &cod) != EOF){
  if(val >= v1 && val <= v2){
   printf("Doc: %d Valor: %.2f Emissao: %s Venc: %s Cli: %d\n", num, val, emi, venc, cod);
  }
 }
 fclose(fr);
 return 0;
}