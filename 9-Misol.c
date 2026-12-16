#include <stdio.h>

int main() {
    int nums[5] = {1, 2, 3, 4, 5};
    int *p = nums;

    *p = 10;
    *(p + 2) = 30;
    *(p + 4) = 50;

    printf("%d\n", nums[0]);
    
    printf("%d\n", nums[2]);
   
    printf("%d\n", nums[4]);

    return 0;
}