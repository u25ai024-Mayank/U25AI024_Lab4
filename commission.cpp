/* program to calculate the commission */
#include<stdio.h>
int main()
{
	float sales,coms;
	printf("Enter the sales : ");
	scanf("%f",&sales);
	if (sales<=500)
	{
		coms=sales * (0.05);
	}
	else if (sales>500 && sales<=2000)
	{
		coms=35 + (0.1 * (sales-500));
	}
	else if (sales>2000 && sales<=5000)
	{
		coms=185 + (0.12 * (sales-2000));
	}
	else
	{
		coms= (0.125 * sales);
	}
	printf("The commission of sales representative is %f",coms);
}
