#include <stdio.h>

int square(int n); //gives a square of a number
int cube(int n); //gives a cube of a number
void try_to_change(int x); 
int double_it(int x); //doubles a number

int main(void) {
    int n = 5, a = 5, b = 7;

    printf("n = %d\t n squared = %d\t n cubed = %d\n", n, square(n), cube(n));

    try_to_change(a);
    printf("outside: %d\n", a);
    
    b = double_it(b);
    printf("%d\n", b);

    return 0;
}

int square(int n) {
    return n * n; 
}

int cube(int n) {
    return n * n * n;
}

void try_to_change(int x) {
    x = 100;
    printf("inside:  %d\n", x);
}

int double_it(int x) {
    return x * 2;
}