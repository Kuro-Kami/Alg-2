#include <stdio.h>
#include <stdlib.h>

int main(){
FILE *f;
int cod;
float preco;
char desc[50];
 f = fopen("PRODUTOS.txt", "r");
 while(fscanf(f, "%d %s %f", &cod, desc, &preco) != EOF){
  if(desc[0] == 'M' || desc[0] == 'm'){
   printf("%d %s %.2f\n", cod, desc, preco);
  }
 }
 fclose(f);
 return 0;
}