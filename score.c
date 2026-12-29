#include <stdio.h>

void boost(int x);
int boost2(int x);

int main(void)
{
    int score = 10;

    boost(score);
    printf("A: %d\n", score);

    score = boost2(score);
    printf("B: %d\n", score);

    boost2(score);
    printf("C: %d\n", score);

    return 0;
}

void boost(int x)
{
    x = x + 5;
    printf("inside boost: %d\n", x);
}

int boost2(int x)
{
    x = x + 5;
    return x;
}