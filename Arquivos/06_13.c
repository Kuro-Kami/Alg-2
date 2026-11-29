#include <stdio.h>
#include <stdlib.h>

int main(){
FILE *f, *f2;
int op=0, cod, cod_est, cod_estil, ano, c1, c2, achou1, achou2;
float sal;
char nome[50], desc[50], nome_estil[50];
 while(op != 5){
  printf("\n1-Cad Estacao 2-Cad Estilista 3-Cad Roupa 4-Relatorio 5-Sair: ");
  scanf("%d", &op);
  if(op==1){
   f = fopen("estacao.txt", "a");
    printf("Cod estacao e nome: ");
   scanf("%d %s", &cod, nome);
   fprintf(f, "%d %s\n", cod, nome);
   fclose(f);
  }
  if(op==2){
   f = fopen("estilista.txt", "a");
    printf("Cod estilista, nome e salario: ");
   scanf("%d %s %f", &cod, nome, &sal);
   fprintf(f, "%d %s %.2f\n", cod, nome, sal);
   fclose(f);
  }
  if(op==3){
   printf("Cod roupa, desc, cod estilista, cod estacao, ano: ");
   scanf("%d %s %d %d %d", &cod, desc, &cod_estil, &cod_est, &ano);
   achou1 = 0; achou2 = 0;
   f = fopen("estilista.txt", "r");
   if(f!=NULL){
    while(fscanf(f, "%d %s %f", &c1, nome, &sal) != EOF){
     if(c1 == cod_estil) achou1 = 1;
    }
    fclose(f);
   }
   f = fopen("estacao.txt", "r");
   if(f!=NULL){
    while(fscanf(f, "%d %s", &c2, nome) != EOF){
     if(c2 == cod_est) achou2 = 1;
    }
    fclose(f);
   }
   if(achou1==1 && achou2==1){
    f = fopen("roupa.txt", "a");
    fprintf(f, "%d %s %d %d %d\n", cod, desc, cod_estil, cod_est, ano);
    fclose(f);
   }else{
    printf("Estilista ou estacao nao existe\n");
   }
  }
  if(op==4){
   printf("Codigo da estacao: ");
   scanf("%d", &cod_est);
   f = fopen("roupa.txt", "r");
   while(fscanf(f, "%d %s %d %d %d", &cod, desc, &cod_estil, &c2, &ano) != EOF){
    if(c2 == cod_est){
     f2 = fopen("estilista.txt", "r");
     while(fscanf(f2, "%d %s %f", &c1, nome_estil, &sal) != EOF){
      if(c1 == cod_estil) break;
     }
     fclose(f2);
     printf("Roupa: %d %s Ano: %d Estilista: %s\n", cod, desc, ano, nome_estil);
    }
   }
   fclose(f);
  }
 }
 return 0;
}