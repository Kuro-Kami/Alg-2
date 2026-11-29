#include <stdio.h>
#include <stdlib.h>

int main(){
FILE *f, *temp;
int cod;
float preco;
char desc[50];
 f = fopen("PRODUTOS.txt", "r");
 temp = fopen("temp.txt", "w");
 while(fscanf(f, "%d %s %f", &cod, desc, &preco) != EOF){
  if(preco > 100.0){
   preco = preco + 10.0;
  }
  fprintf(temp, "%d %s %.2f\n", cod, desc, preco);
 }
 fclose(f);
 fclose(temp);
 remove("PRODUTOS.txt");
 rename("temp.txt", "PRODUTOS.txt");
 return 0;
}