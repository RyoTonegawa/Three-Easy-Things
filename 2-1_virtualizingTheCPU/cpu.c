#include <stdio.h>
#include <stdlib.h>
#include <time.h>
// common.cは無いのでSpinの内容も実装する

int main(int argc, char *argv[])
{
    if (argc != 2) {
        fprintf(stderr, "usage: cpu <string>\n");
        return 1;
    }

    char *str = argv[1];

    while (1) {
        time_t end = time(NULL) + 1;

        while (time(NULL) < end) {
            // CPUを使って待機する
        }

        printf("%s\n", str);
    }

    return 0;
}