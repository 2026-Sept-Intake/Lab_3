#include <stdio.h>
int main (void)
{
	float v; /* v = takeoff speed,km/hr */
	float s; /* s = distance,m */

	printf("Takeoff Speed (km/hr) : \n");
	scanf("%f",&v);
	printf("Distance (m) : \n");
	scanf("%f",&s);

	float V = v*1000/3600.0;
	float t = 2*s/V; /* t = time,s */
	float a = V/t; /* a = acceleration */

	printf("Takeoff speed           : %.2f m/s\n",V);
	printf("Acceleration of the Jet : %.2f m/s^2\n",a);
	printf("Time for the takeoff    : %.2f seconds\n",t);
	
	return 0;
}
