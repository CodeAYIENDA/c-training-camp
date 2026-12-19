#include <stdio.h>
#include <stdint.h>

int main(void) {

    printf("7/2 = %d\n", (7/2));
    printf("7%%2 = %d\n", (7%2));
    printf("-7/2 = %d\n", -7/2);
    printf("-7%%2 = %d\n", -7%2);
    printf("7.0/2 = %f\n", 7.0/2);
    printf("(float)7/2 = %f\n", ((float)7/2));
    printf("7/2*2.0 = %f\n", 7/2*2.0);

    uint8_t x = 255;  x = x + 1;
    printf("x+1 = %d\n", (x));

    uint8_t y = 0;    y = y - 1;
    printf("y-1 = %d\n", (y));

    int8_t  z = 127;  z = z + 1;
    printf("z+1 = %d\n", (z));

    return 0;

}