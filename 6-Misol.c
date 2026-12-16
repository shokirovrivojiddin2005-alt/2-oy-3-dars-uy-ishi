#include <stdio.h>

int main() {
    int a=10, b=20;
    int *p=&a, *p1=&b;
    
    *p=20,*p1=10;
    
    printf("%d\n%d\n" ,a, b);

    return 0;
}