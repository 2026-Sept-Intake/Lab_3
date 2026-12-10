
#include <stdio.h>

void calculateJetAcceleration()
{
    double speedKmh;
    double speedMs;
    double distance;
    double acceleration;
    double time;

    printf("Enter takeoff speed (km/hr): ");
    scanf("%lf", &speedKmh);

    printf("Enter catapult distance (meters): ");
    scanf("%lf", &distance);

    speedMs = speedKmh / 3.6;

    acceleration = (speedMs * speedMs) / (2 * distance);

    time = speedMs / acceleration;

    printf("\nAcceleration: %.2f m/s^2\n", acceleration);
    printf("Time taken: %.2f seconds\n", time);
}

int main()
{
    calculateJetAcceleration();

    return 0;
}
