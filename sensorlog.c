#include <stdio.h>

double averageOf(const int arr[], size_t n);
int    minOf(const int arr[], size_t n);
int    maxOf(const int arr[], size_t n);
size_t countAbove(const int arr[], size_t n, int threshold);
void   printReadings(const int arr[], size_t n);

int main(void)
{
    int temps[10] = {21, 23, 22, 35, 24, 19, 22, 38, 20, 23};
    size_t count = sizeof(temps) / sizeof(temps[0]);
    int threshold = 30;

    printReadings(temps, count);

    printf("The average temperature is: %.2f\n", averageOf(temps, count));

    printf("The Lowest temperature is: %d\n", minOf(temps, count));

    printf("The Highest temperature is: %d\n", maxOf(temps, count));

    printf("Temperatures above the threshold are: %zu\n", countAbove(temps, count, threshold));

    return 0;
}

double averageOf(const int arr[], size_t n)
{
    if (n == 0) {
        return 0;
    }
    double average;
    int sum = 0;
    for (size_t i = 0; i < n; i++)
    {
        sum = sum + arr[i];
    }
    //printf("sum: %d\n", sum);
    average = (double)sum / n;

     return average;
}

int minOf(const int arr[], size_t n)
{
    if (n == 0) 
    {
        return 0;
    } 
    
    int smallest = arr[0];
    
    for (size_t i = 1; i < n; i++)
    {
        if (arr[i] < smallest)
        {
            smallest = arr[i];
        }
    }
    
    return smallest;
}

int maxOf(const int arr[], size_t n)
{
    if (n == 0) 
    {
        return 0;
    }

    int largest = arr[0];

    for (size_t i = 1; i < n; i++)
    {
        if (arr[i] > largest)
        {
            largest = arr[i];
        }
    }
    
    return largest;
}

size_t countAbove(const int arr[], size_t n, int threshold)
{   
    size_t aboveThreshold = 0;

    for (size_t i = 0; i < n; i++)
    {
        if (arr[i] > threshold)
        {
            aboveThreshold = aboveThreshold + 1;
        }

    }

    return aboveThreshold;
}

void printReadings(const int arr[], size_t n)
{
    printf("Readings: ");

    for(size_t i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);

    }
    printf("\n\n");

}