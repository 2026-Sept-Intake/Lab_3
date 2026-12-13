#include <stdio.h>

int main()
{
    const double GRAVITY = 9.80;
    const double EFFICIENCY = 0.90;

    double height, flowRate, mass, power;

    printf("Enter height of the dam (m): ");
    scanf("%lf", &height);

    printf("Enter water flow rate (m3/s): ");
    scanf("%lf", &flowRate);

    mass = flowRate * 1000;

    power = EFFICIENCY * mass * GRAVITY * height;

    power = power / 1000000;

    printf("Predicted power: %.2f megawatts\n", power);

    return 0;
}
