#include <stdio.h>

int main() {
     int nums[5]={10,20,30,40,50};
     
     printf(" %d\n %d\n %d\n %d\n %d\n", nums[0], nums[1],nums[2],nums[3],nums[4]);
     printf("%p", &nums[0]);
     printf("%p",&nums);
    return 0;
}