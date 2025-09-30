/*program to READ A NUMBER N AND PRINT FACTOR OF N*/
#include<stdio.h>
int main()
{
	int num,a=0,i;
	printf("Enter the number : ");
	scanf("%d",&num);
	for (i=2;i<=num/2;i++)
	{
		if (num%i==0)
		{
			printf("%d is a composite no.",num);
			a=1;
			break;
		}
	}
	if (a==0 )	
	{
		printf("%d is a prime no.",num);
	} 
}
