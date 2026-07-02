#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int heads = 0;
    int tails = 0;

    srand((unsigned int)time(NULL));

    printf("Tossing a coin...\n");

    for (int i = 1; i <= 3; i++) {
        int coin = rand() % 2;
        if (coin == 0) {
            printf("Round %d: Heads\n", i);
            heads++;
        } else {
            printf("Round %d: Tails\n", i);
            tails++;
        }
    }

    printf("Heads: %d, Tails: %d\n", heads, tails);

    // ★手順5で追加するコード（表の回数が多ければ勝ち）
    if (heads > tails) {
        printf("You won\n");
    } else {
        printf("You lost\n");
    }

    return 0;
}