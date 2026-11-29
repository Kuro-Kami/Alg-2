#include <stdio.h>
#include <stdlib.h>

int main(){
FILE *f;
int cod;
float preco;
char desc[50];
 f = fopen("PRODUTOS.txt", "r");
 while(fscanf(f, "%d %s %f", &cod, desc, &preco) != EOF){
  if(preco < 15.0){
   printf("%d %s %.2f\n", cod, desc, preco);
  }
 }
 fclose(f);
 return 0;
}