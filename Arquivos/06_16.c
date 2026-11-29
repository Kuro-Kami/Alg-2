#include <stdio.h>
#include <stdlib.h>

int main(){
FILE *f;
int cod, c_arq, existe=0;
float preco, p_arq;
char desc[50], d_arq[50];
 printf("Codigo: ");
 scanf("%d", &cod);
 f = fopen("PRODUTOS.txt", "r");
 if(f!=NULL){
  while(fscanf(f, "%d %s %f", &c_arq, d_arq, &p_arq) != EOF){
   if(c_arq == cod) existe = 1;
  }
  fclose(f);
 }
 if(existe == 1){
  printf("Codigo ja cadastrado\n");
 }else{
  printf("Descricao: ");
   scanf("%s", desc);
  printf("Preco: ");
   scanf("%f", &preco);
  f = fopen("PRODUTOS.txt", "a");
  fprintf(f, "%d %s %.2f\n", cod, desc, preco);
  fclose(f);
 }
 return 0;
}