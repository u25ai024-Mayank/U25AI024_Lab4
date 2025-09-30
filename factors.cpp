/*program to READ A NUMBER N AND PRINT FACTOR OF N*/
#include<stdio.h>
int main()
{
	int num,factor;
	printf("Enter the number : ");
	scanf("%d",&num);
	printf("The factors are ");
	for (factor=1;factor<=num;factor++)
	{
		if (num%factor==0)
		{
			printf("%d \t ",factor);
		}
	}
}
