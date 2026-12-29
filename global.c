#include <stdio.h>

int count;

void addOne(void);
void addTen(void);

int main(void)
{
    printf("start: %d\n", count);

    addOne();
    addOne();
    printf("after two addOne: %d\n", count);

    addTen();
    printf("after addTen: %d\n", count);

    return 0;
}

void addOne(void)
{
    count = count + 1;
}

void addTen(void)
{
    int innerCount = 0;
    innerCount = innerCount + 10;
    printf("inside addTen: %d\n", innerCount);
}