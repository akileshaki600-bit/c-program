#include <stdio.h>

void print(int i, int n) {
    if (i > n) {
        return;
    }

    printf("%d\n", i);
    print(i + 1, n);
}

int main() {
    int i = 1, n = 10;
    print(i, n);

    return 0;
}