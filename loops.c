#include <stdio.h>
#include <stdint.h>

int main(void) {
    
    for (int i = 0; i < 10; i++) {
        printf(" %d\n", i);
    }

    int count = 5;

    while (count > 0) {
        printf(" %d\n", count);
        count--;
    } 
    printf(" Liftoff!\n");

    for (uint16_t i = 0; i < 300; i++) {
    printf("%d\n", i);
    }

    return 0;

}