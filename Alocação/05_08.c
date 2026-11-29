#include <stdio.h>
#include <stdlib.h>

int* aloca(int n){
 if(n <= 0) return NULL;
 return (int*) malloc(n * sizeof(int));
}

int main(){
int n, *v;
 scanf("%d", &n);
 v = aloca(n);
 if(v == NULL) printf("Nulo\n");
 else printf("Alocado\n");
 return 0;
}