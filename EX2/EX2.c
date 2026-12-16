#include <stdio.h>

int main()
{
    double speed, distance, velocity;
    double acceleration, time;

    printf("Enter takeoff speed (km/hr): ");
    scanf("%lf", &speed);

    printf("Enter distance (meters): ");
    scanf("%lf", &distance);

    velocity = speed / 3.6;

    acceleration = (velocity * velocity) / (2 * distance);

    time = velocity / acceleration;

    printf("Acceleration: %.2lf m/s2\n", acceleration);
    printf("Time: %.2lf seconds\n", time);

    return 0;
}
