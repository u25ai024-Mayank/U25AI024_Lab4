/* program to calculate the electricity bill */
#include<stdio.h>
int main()
{
	float units,charge;
	printf("Enter consumption in units :");
	scanf("%f",&units);
	if (units>0 && units<=200)
	{
		charge = units * 0.5;
	}
	else if (units>200 && units<=400)
	{
		charge = 100 + (units - 200) * 0.65;
	}
	else if (units>400 && units<=600)
	{
		charge = 230 + (units-400) * 0.8;
	}
	else if (units>600)
	{
	charge = 425 + (units-600) * 1.25;		
	}
	else
	{
		printf("Electric consumption can't be negative");
	}
	printf("Amount to be paid is Rs %f",charge);
}
