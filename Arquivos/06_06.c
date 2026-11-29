#include <stdio.h>
#include <stdlib.h>

int main(){
FILE *f, *temp;
int num, cod, n_arq, c_arq;
float val;
char emi[15], venc[15];
 printf("Numero do doc: ");
 scanf("%d", &num);
 printf("Codigo do cliente: ");
 scanf("%d", &cod);
 f = fopen("recebimentos.txt", "r");
 temp = fopen("temp.txt", "w");
 while(fscanf(f, "%d %f %s %s %d", &n_arq, &val, emi, venc, &c_arq) != EOF){
  if(n_arq == num && c_arq == cod){
    printf("Novo valor: ");
   scanf("%f", &val);
    printf("Nova data emissao: ");
   scanf("%s", emi);
    printf("Nova data vencimento: ");
   scanf("%s", venc);
  }
  fprintf(temp, "%d %.2f %s %s %d\n", n_arq, val, emi, venc, c_arq);
 }
 fclose(f);
 fclose(temp);
 remove("recebimentos.txt");
 rename("temp.txt", "recebimentos.txt");
 return 0;
}