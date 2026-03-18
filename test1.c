#include <stdio.h>
#include <stdlib.h>

int compare(int a, int b) {
    if (a < b)
        return -1;
    if (a == b)
        return 0;
    if (a > b)
        return 1;
    return 0;
}

int main(int argc, char const *argv[]) {
    if (argc < 2) {
        printf("Usage: %s <string to echo>\n", argv[0]);
        return 1;
    }

    for (int i = 1; i < argc; i++) {
        printf("%s\n", argv[i]);
    }

    int x = 2;
    int y = 3;
    int comparison_result = compare(x, y);

    return 0;
}