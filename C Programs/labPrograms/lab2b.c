//program for planetary data calculates gravatational strength, volume, density 
//02-04-2025
//Name: Colton Zachary

#include <stdio.h>
#include <math.h>

#define PI 3.141593
#define G 6.67e-11


int main(void)
{
	double R = 17.375e5;   
	double M =  7.3e22;
	
	double gravS = (G*M) / pow(R, 2);
	double V = (4.0/3.0) * PI * pow(R, 3);
	double D = M/V;

	printf("radius         : %10.2e m\n", R);
	printf("mass           : %10.2e kg\n", M);
	printf("Grav. Strength : %10.1lf m/s\u00B2\n", gravS);
	printf("Volume         : %10.2e m\u00B3\n", V);
	printf("Density        : %10.2lf kg/m\u00b3\n", D);
	
        return 0;
}
