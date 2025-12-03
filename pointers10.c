#include <stdio.h>

int* larger(int *a, int *b) {
    if (*a > *b) return a;
    else return b;
}

int main() {
    int x, y;
    int *p;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    p = larger(&x, &y);

    printf("Larger number: %d\n", *p);

    return 0;
}
