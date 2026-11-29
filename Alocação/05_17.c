#include <stdio.h>
#include <stdlib.h>

int* somacol(int **a, int n){
int *b, i, j;
 b = (int*) malloc(n * sizeof(int));
 for(j=0; j<n; j++){
  b[j] = 0;
  for(i=0; i<n; i++){
   b[j] += a[i][j];
  }
 }
 return b;
}

int main(){
int n=2, i, j, **a, *b;
 a = (int**) malloc(n * sizeof(int*));
 for(i=0; i<n; i++){
  a[i] = (int*) malloc(n * sizeof(int));
  for(j=0; j<n; j++) a[i][j] = i+j+1;
 }
 b = somacol(a, n);
 for(i=0; i<n; i++) printf("%d ", b[i]);
 return 0;
}