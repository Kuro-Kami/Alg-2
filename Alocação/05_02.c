#include <stdio.h>
#include <stdlib.h>

struct aluno{
 int mat;
 char nome[50];
 float n1, n2, n3;
};

int main(){
 printf("Tamanho: %d\n", (int)sizeof(struct aluno));
 return 0;
}