#include <stdio.h>

int main() {

    int son=100;
    int *p=&son;

    printf("son ning manzili: %p\n", &son);    
    printf("p ichidagi manzil: %p\n", p);      
    printf("p ning o'z manzili: %p\n", &p);    
    
    return 0;
}