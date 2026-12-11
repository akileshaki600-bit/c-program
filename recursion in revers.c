#include <stdio.h>

void print(int i) {
    if (i < 0) {
        return;
    }

    printf("%d\n", i);
    print(i - 1);
}

int main() {
    int n = 10;
    print(n);

    return 0;
}