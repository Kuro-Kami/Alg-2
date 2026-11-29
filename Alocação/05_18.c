#include <stdio.h>
#include <stdlib.h>

int** multmat(int **a, int la, int ca, int **b, int lb, int cb){
int **c, i, j, k;
 if(ca != lb) return NULL;
 c = (int**) malloc(la * sizeof(int*));
 for(i=0; i<la; i++){
  c[i] = (int*) malloc(cb * sizeof(int));
  for(j=0; j<cb; j++){
   c[i][j] = 0;
   for(k=0; k<ca; k++){
    c[i][j] += a[i][k] * b[k][j];
   }
  }
 }
 return c;
}

int main(){
int **a, **b, **c, i, j;
 a = (int**) malloc(2 * sizeof(int*));
 b = (int**) malloc(2 * sizeof(int*));
 for(i=0; i<2; i++){
  a[i] = (int*) malloc(2 * sizeof(int));
  b[i] = (int*) malloc(2 * sizeof(int));
  for(j=0; j<2; j++){
   a[i][j] = 1;
   b[i][j] = 2;
  }
 }
 c = multmat(a, 2, 2, b, 2, 2);
 if(c != NULL){
  for(i=0; i<2; i++){
   for(j=0; j<2; j++) printf("%d ", c[i][j]);
   printf("\n");
  }
 }
 return 0;
}