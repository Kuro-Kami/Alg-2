#include <stdio.h>
#include <stdlib.h>

int* cria(int n){
int *v, i;
 v = (int*) malloc(n * sizeof(int));
 for(i=0; i<n; i++){
  v[i] = i;
 }
 return v;
}

int main(){
int n, i, *v;
 scanf("%d", &n);
 v = cria(n);
 for(i=0; i<n; i++) printf("%d ", v[i]);
 return 0;
}