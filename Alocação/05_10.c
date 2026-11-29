#include <stdio.h>
#include <stdlib.h>

int* cria(int n, int val){
int *v, i;
 if(n <= 0) return NULL;
 v = (int*) malloc(n * sizeof(int));
 for(i=0; i<n; i++){
  v[i] = val;
 }
 return v;
}

int main(){
int n, val, i, *v;
 scanf("%d %d", &n, &val);
 v = cria(n, val);
 if(v != NULL){
  for(i=0; i<n; i++) printf("%d ", v[i]);
 }
 return 0;
}