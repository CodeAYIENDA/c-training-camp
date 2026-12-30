#include <stdio.h>

int sumArray(const int arr[], size_t n);
void addFive(int arr[], size_t n);

int main(void)
{
    int levels[4] = {10, 20, 30, 40};
    size_t count = sizeof(levels) / sizeof(levels[0]);

    printf("sum: %d\n", sumArray(levels, count));

    addFive(levels, count);
    printf("levels[0] after addFive: %d\n", levels[0]);
    printf("sum after addFive: %d\n", sumArray(levels, count));

    return 0;
}

int sumArray(const int arr[], size_t n)
{
    int total = 0;
    for (size_t i = 0; i < n; i++)
    {
        total = total + arr[i];
    }
    return total;
}

void addFive(int arr[], size_t n)
{
    for (size_t i = 0; i < n; i++)
    {
        arr[i] = arr[i] + 5;
    }
}