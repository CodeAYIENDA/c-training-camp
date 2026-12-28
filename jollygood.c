#include <stdio.h>

void jolly_message(void); // prints the first line of the jolly good message
void no_denying(void); // prints the final line

int main(void) {

    jolly_message();
    jolly_message();
    jolly_message();
    no_denying();

    return 0;
}

void jolly_message(void) 
{
    printf("For he's a jolly good fellow!\n");
}

void no_denying(void) 
{
    printf("Which nobody can deny!\n");
}