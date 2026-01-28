//program to convert temp from celcius
//Name: Colton Zachary

#include <stdio.h>

int main(void)
{
	double T_C, T_F, T_R, T_K;
	
	T_F = 230.2;
	T_C = (T_F - 32) / (9.0/5.0);
	T_K = T_C + 273.15;
	T_R = 459.67 + T_F;

	printf("Temperature in F: %7.2lf\u00B0F\n", T_F);	
	printf("Temperature in C: %7.2lf\u00B0C\n", T_C);
	printf("Temperature in K: %7.2lf\u00B0K\n", T_K);
	printf("Temperature in R: %7.2lf\u00B0R\n", T_R);
 	
	return 0;
}
