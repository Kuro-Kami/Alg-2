#include <stdio.h>
#include <stdlib.h>

char* inverte(char *s){
int tam=0, i;
char *inv;
 while(s[tam] != '\0') tam++;
 inv = (char*) malloc((tam + 1) * sizeof(char));
 for(i=0; i<tam; i++){
  inv[i] = s[tam - 1 - i];
 }
 inv[tam] = '\0';
 return inv;
}

int main(){
char s[50], *r;
 scanf("%s", s);
 r = inverte(s);
 printf("%s\n", r);
 return 0;
}