#include <stdio.h>
#include <stdlib.h>

int** matriz(int n){
int **m, i, j;
 m = (int**) malloc(n * sizeof(int*));
 for(i=0; i<n; i++){
  m[i] = (int*) malloc(n * sizeof(int));
  for(j=0; j<n; j++){
   if(i + j == n - 1) m[i][j] = 1;
   else m[i][j] = 0;
  }
 }
 return m;
}

int main(){
int n, i, j, **m;
 scanf("%d", &n);
 m = matriz(n);
 for(i=0; i<n; i++){
  for(j=0; j<n; j++) printf("%d ", m[i][j]);
  printf("\n");
 }
 return 0;
}