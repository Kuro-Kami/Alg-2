#include <stdio.h>
#include <stdlib.h>

int busca(int **m, int l, int c, int val){
int i, j;
 for(i=0; i<l; i++){
  for(j=0; j<c; j++){
   if(m[i][j] == val) return 1;
  }
 }
 return 0;
}

int main(){
int l, c, i, j, val, **m;
 printf("Linhas e colunas: ");
 scanf("%d %d", &l, &c);
 m = (int**) malloc(l * sizeof(int*));
 for(i=0; i<l; i++){
  m[i] = (int*) malloc(c * sizeof(int));
 }
 for(i=0; i<l; i++){
  for(j=0; j<c; j++){
   scanf("%d", &m[i][j]);
  }
 }
 printf("Valor para buscar: ");
 scanf("%d", &val);
 printf("%d\n", busca(m, l, c, val));
 return 0;
}