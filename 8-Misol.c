#include <stdio.h>

int main() {
     int nums[5]={10,20,30,40,50};
     int *p=nums;
     
     
     printf("%d %d %d", *p,*(p+2),*(p+4));
    return 0;
}