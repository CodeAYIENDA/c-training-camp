#include <stdio.h>

size_t myStrlen(const char s[]);

int main(void)
{
    char city[] = "Oshawa";
    char name[] = "Eli";
    char empty[] = "";

    printf("city: %s, sizeof: %zu, length: %zu\n", city, sizeof(city), myStrlen(city));
    printf("name: %s, sizeof: %zu, length: %zu\n", name, sizeof(name), myStrlen(name));
    printf("empty: '%s', sizeof: %zu, length: %zu\n", empty, sizeof(empty), myStrlen(empty));

    return 0;
}

size_t myStrlen(const char s[])
{
    size_t count = 0;

    while (s[count] != '\0')
    {
        count = count + 1;
    }
    return count;
}