#include <stdio.h>
#include <stdlib.h>

int main(){
FILE *fr, *fc;
int d1, m1, a1, d2, m2, a2, dh, mh, ah, dv, mv, av;
int t1, t2, th, tv, atraso, num, cod, c_arq;
float val;
char emi[15], venc[15], nome[50], end[50], fone[20];
 printf("Data inicial (dd mm aaaa): ");
 scanf("%d %d %d", &d1, &m1, &a1);
 printf("Data final (dd mm aaaa): ");
 scanf("%d %d %d", &d2, &m2, &a2);
 printf("Data atual (dd mm aaaa): ");
 scanf("%d %d %d", &dh, &mh, &ah);
 t1 = a1*365 + m1*30 + d1;
 t2 = a2*365 + m2*30 + d2;
 th = ah*365 + mh*30 + dh;
 fr = fopen("recebimentos.txt", "r");
 while(fscanf(fr, "%d %f %s %s %d", &num, &val, emi, venc, &cod) != EOF){
  sscanf(venc, "%d/%d/%d", &dv, &mv, &av);
  tv = av*365 + mv*30 + dv;
  if(tv >= t1 && tv <= t2){
   fc = fopen("clientes.txt", "r");
   while(fscanf(fc, "%d %s %s %s", &c_arq, nome, end, fone) != EOF){
    if(c_arq == cod) break;
   }
   fclose(fc);
   atraso = th - tv;
   if(atraso < 0) atraso = 0;
   printf("Doc: %d Cliente: %s Valor: %.2f Venc: %s Atraso: %d dias\n", num, nome, val, venc, atraso);
  }
 }
 fclose(fr);
 return 0;
}