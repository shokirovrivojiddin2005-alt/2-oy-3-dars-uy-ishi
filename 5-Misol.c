#include <stdio.h>

int main() {
    int son = 15;
    int *p = &son;

    *p = 75;

    printf("%d\n", son);

    return 0;
}