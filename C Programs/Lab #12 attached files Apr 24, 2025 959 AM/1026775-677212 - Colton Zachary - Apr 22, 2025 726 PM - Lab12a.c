//Colton Zachary Lab12a

#include <stdio.h>
#include <math.h>

#define N 100

#define dataFile "lab12_3.txt"
#include "Functions.h"


int main(int argc, const char * argv[])
{
	int i,n, choice;
	double Max, Min, std, average;
	double arr[N];
    FILE* in;
	in = fopen(dataFile, "r");
	if(in == NULL)
	{
		printf("Failed to open file\n");
	}
	else 
	{
		fscanf(in, "%i", &n);
		
		for(i=0; i<n; i++)
		{
			fscanf(in, "%lf", &arr[i]);
		}
		fclose(in);
		
		do
        {
            printf("\nChoices of operations:\n");
            printf("-----------------------------\n");
            printf("1. The average\n");
            printf("2. The standard deviation\n");
            printf("3. Max and min value\n");
            printf("4. Exit\n");
            scanf("%i", &choice);
            
            switch(choice)
            {
				case 1: 
				average = mean(arr, n);
				printf("The average is: %.4lf\n", average);
				break;
				
				case 2: 
				std = std_dev(arr, n);
				printf("The standard deviation is: %.4lf\n", std);
				break;
				
                case 3: 
				Max = max_data(arr, n);
				Min = min_data(arr, n);
				printf("Max value: %.4lf\nMin value: %.4lf\n", Max, Min);
				break;
				
				case 4: printf("Goodbye!");
				break;
				
                default: printf("Wrong input Please try again\n");
				break;
            }
            
        }while(choice != 4);
	}
	
    
    return 0;
}
