#include <stdio.h>

/* ================= TORRE (Recursiva) =================
   Move verticalmente para cima.
   Cada chamada recursiva representa uma casa percorrida.
*/
void moverTorre(int casas) {

    // Caso base: quando não há mais casas para mover
    if (casas <= 0)
        return;

    printf("Cima\n");

    // Chamada recursiva reduzindo uma casa
    moverTorre(casas - 1);
}


/* ================= RAINHA (Recursiva) =================
   Move horizontalmente para a direita.
*/
void moverRainha(int casas) {

    // Caso base
    if (casas <= 0)
        return;

    printf("Direita\n");

    moverRainha(casas - 1);
}


/* ================= BISPO (Recursivo + Loops Aninhados) =================
   Movimento diagonal (cima + direita).
   - Loop externo representa eixo vertical
   - Loop interno representa eixo horizontal
   - Recursão controla quantidade de casas
*/
void moverBispo(int casas) {

    // Caso base da recursão
    if (casas <= 0)
        return;

    // Loop externo (movimento vertical)
    for (int vertical = 0; vertical < 1; vertical++) {

        printf("Cima\n");

        // Loop interno (movimento horizontal)
        for (int horizontal = 0; horizontal < 1; horizontal++) {

            printf("Direita\n");
        }
    }

    // Próxima casa da diagonal
    moverBispo(casas - 1);
}


/* ================= CAVALO (Loops Aninhados Complexos) =================
   Movimento em "L":
   - 2 casas para cima
   - 1 casa para direita
   Utiliza múltiplas variáveis, break e controle condicional.
*/
void moverCavalo() {

    int movimentosVerticais = 2;
    int movimentosHorizontais = 1;

    // Loop principal controla movimento vertical
    for (int i = 0; i < movimentosVerticais; i++) {

        printf("Cima\n");

        // Quando atingir a segunda casa vertical,
        // executa o movimento horizontal
        if (i == movimentosVerticais - 1) {

            for (int j = 0; j < movimentosHorizontais; j++) {

                if (j == 0) {
                    printf("Direita\n");
                } else {
                    break;
                }
            }
        }
    }
}


/* ================= MAIN ================= */

int main() {

    int casasTorre = 3;
    int casasRainha = 4;
    int casasBispo = 2;

    printf("=== Movimento da Torre ===\n");
    moverTorre(casasTorre);

    printf("\n=== Movimento da Rainha ===\n");
    moverRainha(casasRainha);

    printf("\n=== Movimento do Bispo ===\n");
    moverBispo(casasBispo);

    printf("\n=== Movimento do Cavalo ===\n");
    moverCavalo();

    return 0;
}
