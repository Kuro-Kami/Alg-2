#include <stdio.h>
#include <stdlib.h>

int* soma(int *a, int *b, int n){
int *c, i;
 c = (int*) malloc(n * sizeof(int));
 for(i=0; i<n; i++){
  c[i] = a[i] + b[i];
 }
 return c;
}

int main(){
int a[3]={1,2,3}, b[3]={4,5,6}, *c, i;
 c = soma(a, b, 3);
 for(i=0; i<3; i++) printf("%d ", c[i]);
 return 0;
}