#include <stdio.h>

int main()
{
    double speed, distance;
    double velocity, acceleration, time;

    printf("Enter takeoff speed (km/h): ");
    scanf("%lf", &speed);

    printf("Enter distance (m): ");
    scanf("%lf", &distance);

    velocity = speed / 3.6;

    acceleration = (velocity * velocity) / (2 * distance);

    time = velocity / acceleration;

    printf("Acceleration: %.2f m/s^2\n", acceleration);

    printf("Time: %.2f seconds\n", time);

    return 0;
}
