#include <stdio.h>
#include <stdlib.h>

int main(){
FILE *f;
int op=0, num;
float n1, n2, media;
char nome[50], c;
 while(op != 3){
  printf("1. Criar\n2. Incluir\n3. Sair\nDigite a opcao desejada: ");
  scanf("%d", &op);
  if(op==1){
   f = fopen("alunos.txt", "w");
   fclose(f);
  }
  if(op==2){
   f = fopen("alunos.txt", "a");
   while(1){
    printf("Numero, nome, nota1, nota2: ");
    scanf("%d %s %f %f", &num, nome, &n1, &n2);
    fprintf(f, "%d %s %.2f %.2f\n", num, nome, n1, n2);
    getchar();
    printf("Pressione ENTER para terminar ou qualquer tecla para continuar: ");
    c = getchar();
    if(c == '\n') break;
   }
   fclose(f);
   f = fopen("alunos.txt", "r");
   while(fscanf(f, "%d %s %f %f", &num, nome, &n1, &n2) != EOF){
    media = (n1 + n2) / 2;
    printf("Num: %d Nome: %s N1: %.2f N2: %.2f Media: %.2f\n", num, nome, n1, n2, media);
   }
   fclose(f);
  }
 }
 return 0;
}