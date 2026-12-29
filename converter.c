#include <stdio.h>

double cToF(double c);
double kmToMiles(double km);
double kgToLb(double kg);
void logConversion(void);

int main(void)
{
    double f = cToF(100.0);
    printf("100.00 C = %.2f F\n", f);

    double f1 = cToF(0.0);
    printf("0.00 C = %.2f F\n", f1);

    double f2 = cToF(-40.0);
    printf("-40.00 C = %.2f F\n", f2);

    double m = kmToMiles(10.0);
    printf("10.00 KM = %.2f Miles\n", m);

    double l = kgToLb(70.0);
    printf("70.00 KG = %.2f Lbs\n", l);

    return 0;
}

double cToF(double c)
{
    logConversion();
    return c * (9.0 / 5.0) + 32.0;
}

double kmToMiles(double km)
{
    logConversion();
    return km * 0.621371;
}

double kgToLb(double kg)
{
    logConversion();
    return kg * 2.20462;
}

void logConversion(void)
{
    static int counter = 0;
    counter = counter + 1;
    printf("[conversion: #%d]\n", counter);
}