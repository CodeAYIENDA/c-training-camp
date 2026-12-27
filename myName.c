#include <stdio.h>

int main(void) 
{
    char firstName[] = "Ayienda", lastName[] = "Obiero";
    
    printf("%s %s\n", firstName, lastName);
    printf("%s\n%s\n", firstName, lastName);
    printf("%s", firstName);
    printf(" %s\n", lastName);
    printf("%zu\n", sizeof(firstName));

    return 0;
}