#include <stdio.h>

int main() {
    int a = 0, b = 1, c;

    printf("Fibonacci series up to 55:\n");

    printf("%d %d ", a, b);

    c = a + b;

    while(c <= 55) {
        printf("%d ", c);
        a = b;
        b = c;
        c = a + b;
    }

    return 0;
}