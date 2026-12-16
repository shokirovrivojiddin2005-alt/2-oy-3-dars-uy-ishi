#include <stdio.h>

int main() {
    int nums[5] = {1, 2, 3, 4, 5};
    int *p = nums;

    printf("Qiymatlar: %d %d %d %d %d\n", nums[0], nums[1], nums[2], nums[3], nums[4]);

    printf("Manzillar:\n%p\n%p\n%p\n%p\n%p\n", &nums[0], &nums[1], &nums[2], &nums[3], &nums[4]);

    printf("Pointer orqali: %d %d %d %d %d\n", *p, *(p + 1), *(p + 2), *(p + 3), *(p + 4));

    printf("Array nomi manzili: %p\n", &nums);
    printf("Pointer p ning o'z manzili: %p\n", &p);

    return 0;
}