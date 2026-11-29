#include <stdio.h>
#include <stdlib.h>

int main(){
FILE *f;
int cod;
float preco, v1, v2;
char desc[50], letra;
 printf("Digite a letra: ");
 scanf(" %c", &letra);
 printf("Digite dois valores: ");
 scanf("%f %f", &v1, &v2);
 f = fopen("PRODUTOS.txt", "r");
 while(fscanf(f, "%d %s %f", &cod, desc, &preco) != EOF){
  if(desc[0] == letra && preco >= v1 && preco <= v2){
   printf("%d %s %.2f\n", cod, desc, preco);
  }
 }
 fclose(f);
 return 0;
}