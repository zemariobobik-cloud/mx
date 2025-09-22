#include <stdio.h>


void recursivetorre(int t) {
    if (t > 0) {
        printf("Direita\n");  // Imprime o direita Torre
        recursivetorre(t - 1);  // Chama a si mesma com t - 1
    }
}

void recursiverainha(int r) {
    if (r > 0) {
        printf("Esquerda\n");  // Imprime movimento Esquerda Rainha
        recursiverainha(r - 1);  // Chama a si mesma com r - 1
    }
}

void recursivebispo(int b) {
    if (b > 0) {
       printf("Direita\n");  
       printf("Cima\n");  // Imprime movimento Bispo
       recursivebispo(b - 1);  // Chama a si mesma com b - 1
    }
}

int main() {

int movimento1=1, movimento2, i;

printf("Movimentacao da Torre !\n");
recursivetorre(5);

i=1;
printf("\nMovimentacao da Rainha !\n");
recursiverainha(8);

i=1;
printf("\nMovimentacao do Bispo !\n");
recursivebispo(5);

printf("\nMovimentacao do Cavalo !\n");
while (movimento1--) {
   for (movimento2=1 ; movimento2<=2 ; movimento2++) {
      printf("Cima\n"); //2 movimentos para Cima
   }
   printf("Direita\n"); //1 movimento para Direita

}

}
