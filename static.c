#include <stdio.h>

void meter(void);

int main(void)
{
    meter();
    meter();
    meter();
    
    return 0;
}

void meter(void)
{
    int normal = 0;
    static int total = 0;

    normal = normal + 1;
    total = total + 1;

    printf("norma: %d total = %d\n", normal, total);
}