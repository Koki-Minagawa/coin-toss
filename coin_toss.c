#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int heads = 0;
    int tails = 0;

    // 乱数の初期化
    srand((unsigned int)time(NULL));

    printf("Tossing a coin...\n");

    for (int i = 1; i <= 3; i++) {
        // 0または1をランダムに生成 (0をHeads、1をTailsとする)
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

    return 0;
}