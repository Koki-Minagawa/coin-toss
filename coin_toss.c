#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    char name[50];
    int heads = 0;
    int tails = 0;

    // user_nameブランチから取り込んだ名前入力機能
    printf("Who are you?\n> ");
    scanf("%49s", name);
    printf("Hello, %s!\n", name);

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

    // masterブランチの勝敗判定を、ユーザー名（%s）に書き換える
    if (heads > tails) {
        printf("%s won!\n", name);
    } else {
        printf("%s lost!\n", name);
    }

    return 0;
}