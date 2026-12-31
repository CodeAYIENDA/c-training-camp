#include <stdio.h>

size_t countChar(const char s[], char target);
void   toUpper(char s[]);

int main(void)
{
    char city[] = "Oshawa";
    printf("a appears: %zu\n", countChar(city, 'a'));
    toUpper(city);
    printf("upper: %s\n", city);

    char tag[] = "tank_level";
    toUpper(tag);
    printf("upper: %s\n", tag);

    return 0;
}

size_t countChar(const char s[], char target)
{
    size_t i = 0;          // position
    size_t found = 0;      // how many matches

    while (s[i] != '\0')
    {
        if (s[i] == target)           // is the character at position i the target?
        {
            found = found + 1;
        }
        i = i + 1;
    }
    return found;
}

void toUpper(char s[])
{
    size_t i = 0;

    while (s[i] != '\0')            // same condition as above
    {
        if (s[i] >= 'a' && s[i] <= 'z')
        {
            s[i] = s[i] - 32;    // change it to uppercase (T3: add or subtract 32?)
        }
        i++;                // move to the next position
    }
}