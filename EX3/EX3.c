#include<stdio.h>
#include<math.h>
int main(void)

{
	float a; /* a = aerea */
	printf("Enter area of the sail (m^2): \n");
	scanf("%f",&a);

	float h = sqrt(3*a); /* h = height */
	float b = h*2/3.0; /* b = base */

	printf("Height of the sail: %.2f meteres\n",h);
	printf("Base of the sail: %.2f meteres\n",b);

	return 0;
}
