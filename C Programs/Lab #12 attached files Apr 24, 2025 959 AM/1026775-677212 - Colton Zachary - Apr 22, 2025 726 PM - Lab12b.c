//Colton Zachary Lab12b

#include <stdio.h>
#include <math.h>

#define N 100

#include "Function12b.h"
#define dataFile1 "lab12_3.txt"
#define dataFile2 "lab12_4.txt"

int main()
{
	int i,n, choice;
	double pd, av1, av2, dot;
	double arr1[N];
	double arr2[N];
    FILE* in1;
	FILE* in2;
	in1 = fopen(dataFile1, "r");
	in2 = fopen(dataFile2, "r");
	
	if(in1 == NULL || in2 == NULL)
	{
		printf("Failed to open file\n");
	}
	else 
	{
		fscanf(in1, "%i", &n);
		
		for(i=0; i<n; i++)
		{
			fscanf(in1, "%lf", &arr1[i]);
		}
		fclose(in1);
		
		fscanf(in2, "%i", &n);
		
		for(i=0; i<n; i++)
		{
			fscanf(in2, "%lf", &arr2[i]);
		}
		fclose(in2);
		
		
		do
        {
            printf("\nChoices of operations:\n");
            printf("-----------------------------\n");
            printf("1. The percent difference\n");
            printf("2. The dot product\n");
            printf("3. Exit\n");
            scanf("%i", &choice);
            
            switch(choice)
            {
				case 1: 
				av1 = mean(arr1, n);
				av2 = mean(arr2, n);
				pd = perdiff(av1, av2);
				printf("The percent difference is: %.4lf%%\n", pd);
				break;
				
				case 2: 
				dot = dot_product(arr1, arr2, n);
				printf("The dot product is: %.4lf\n", dot);
				break;
				
                case 3: printf("Goodbye!");
				break;
				
				
                default: printf("Wrong input Please try again\n");
				break;
            }
            
        }while(choice != 3);
	}
	
	return 0;
}

