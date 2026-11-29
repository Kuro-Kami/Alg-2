#include <stdio.h>
#include <stdlib.h>

int main(){
FILE *f, *temp;
int cod;
float preco, perc, v1, v2;
char desc[50];
 printf("Percentual de desconto: ");
 scanf("%f", &perc);
 printf("Digite dois valores: ");
 scanf("%f %f", &v1, &v2);
 f = fopen("PRODUTOS.txt", "r");
 temp = fopen("temp.txt", "w");
 while(fscanf(f, "%d %s %f", &cod, desc, &preco) != EOF){
  if(preco >= v1 && preco <= v2){
   preco = preco - (preco * perc / 100.0);
  }
  fprintf(temp, "%d %s %.2f\n", cod, desc, preco);
 }
 fclose(f);
 fclose(temp);
 remove("PRODUTOS.txt");
 rename("temp.txt", "PRODUTOS.txt");
 return 0;
}