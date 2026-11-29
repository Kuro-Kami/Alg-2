#include <stdio.h>
#include <stdlib.h>

int main(){
FILE *f, *temp;
int cod, c_arq;
float preco;
char desc[50];
 printf("Codigo para excluir: ");
 scanf("%d", &cod);
 f = fopen("PRODUTOS.txt", "r");
 temp = fopen("temp.txt", "w");
 while(fscanf(f, "%d %s %f", &c_arq, desc, &preco) != EOF){
  if(c_arq != cod){
   fprintf(temp, "%d %s %.2f\n", c_arq, desc, preco);
  }
 }
 fclose(f);
 fclose(temp);
 remove("PRODUTOS.txt");
 rename("temp.txt", "PRODUTOS.txt");
 return 0;
}