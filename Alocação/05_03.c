#include <stdio.h>
#include <stdlib.h>

struct Cadastro{
 char nome[50];
 int idade;
 char endereco[50];
};

struct Cadastro* aloca(int n){
struct Cadastro *v;
int i;
 v = (struct Cadastro*) malloc(n * sizeof(struct Cadastro));
 for(i=0; i<n; i++){
  printf("Nome, idade, endereco: ");
  scanf("%s %d %s", v[i].nome, &v[i].idade, v[i].endereco);
 }
 return v;
}

int main(){
int n;
struct Cadastro *p;
 printf("Digite N: ");
 scanf("%d", &n);
 p = aloca(n);
 free(p);
 return 0;
}