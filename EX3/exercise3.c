
#include <stdio.h>
#include <math.h>

void calculateSailDimensions()
{
    double area;
    double height;
    double base;

    printf("Enter the area of the sail: ");
    scanf("%lf", &area);

    height = sqrt(3 * area);

    base = (2.0 / 3.0) * height;

    printf("\nHeight of the sail: %.2f meters\n", height);
    printf("Base of the sail: %.2f meters\n", base);
}

int main()
{
    calculateSailDimensions();

    return 0;
}
