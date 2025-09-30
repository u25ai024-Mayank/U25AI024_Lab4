// PROGRAM TO print 1/1!+2/2!+3/3!+4/4!,.........N.
#include<stdio.h>
int main()
{
	int n,a=1,i;
	float sum=0,factorial;
	printf("Enter N : ");
	scanf("%d",&n);
	for (;a<=n;a++)
	{
		factorial=1;
		i=a;
		for (;i>=1;i--)
		{
			factorial*=i;
		}
		sum+=(a/factorial);
	}
	printf("Sum of series is %f",sum);
}
