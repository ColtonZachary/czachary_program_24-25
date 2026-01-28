/* Program to calculate distance between two points and the angle of displacement */
/* Name: Colton Zachary                                                           */
#include <stdio.h>
#include <math.h>

int main(void)
{
	double x1=-1, y1=6, x2=2, y2=4, side_1, side_2, distance, theta;
	side_1=x2-x1;
	side_2=y2-y1;
	distance=sqrt(side_1*side_1+side_2*side_2);
    
    theta=atan(side_2/side_1);
    
	printf("The distance between the two points is %5.2f \n", distance);
    printf("The angle of displacement is %5.2f radians \n", theta);
    
    
	
	return 0;
}
