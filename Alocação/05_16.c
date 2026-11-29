#include <stdio.h>
#include <stdlib.h>

int* prod(int **a, int *b, int n){
int *c, i, j;
 c = (int*) malloc(n * sizeof(int));
 for(i=0; i<n; i++){
  c[i] = 0;
  for(j=0; j<n; j++){
   c[i] += a[i][j] * b[j];
  }
 }
 return c;
}

int main(){
int n=2, i, j, **a, *b, *c;
 a = (int**) malloc(n * sizeof(int*));
 b = (int*) malloc(n * sizeof(int));
 for(i=0; i<n; i++){
  a[i] = (int*) malloc(n * sizeof(int));
  b[i] = i+1;
  for(j=0; j<n; j++) a[i][j] = 1;
 }
 c = prod(a, b, n);
 for(i=0; i<n; i++) printf("%d ", c[i]);
 return 0;
}