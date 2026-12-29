#include <stdio.h>

void tank(void);

int main(void)
{
    int level = 100;

    tank();
    printf("main level: %d\n", level);

    {
        int innerLevel = 5;
        printf("inner block level: %d\n", innerLevel);
    }

    printf("main level again: %d\n", level);

    return 0;
}

void tank(void)
{
    int level = 50;
    level = level - 10;
    printf("tank level: %d\n", level);
}