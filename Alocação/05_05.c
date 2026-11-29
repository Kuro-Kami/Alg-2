#include <stdio.h>
#include <stdlib.h>

int main(){
int n=0, i, *v;
 while(n <= 0){
  printf("Digite N positivo: ");
  scanf("%d", &n);
 }
 v = (int*) malloc(n * sizeof(int));
 for(i=0; i<n; i++){
  v[i] = 0;
  while(v[i] < 2){
   printf("Digite valor >= 2: ");
   scanf("%d", &v[i]);
  }
 }
 return 0;
}