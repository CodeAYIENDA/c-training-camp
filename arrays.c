#include <stdio.h>

int main(void)
{
    int levels[7] = {40, 75, 10, 90, 55, 20, 30};

    size_t count = sizeof(levels) / sizeof(levels[0]);
    printf("count: %zu\n", count);

    printf("first: %d\n", levels[0]);
    printf("last: %d\n", levels[count-1]);

    levels[2] = levels[2] + 5;
    printf("tank 2 now: %d\n", levels[2]);

    int total = 0;
    for (size_t i = 0; i < count; i++)
    {
        total = total + levels[i];
    }
    printf("total: %d\n", total);

    printf("size in bytes: %zu\n", sizeof(levels));

    return 0;
}