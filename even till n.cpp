// PROGRAM TO print even no. till n
#include<stdio.h>
int main()
{
	int n,a;
	printf("Enter any odd number: ");
	scanf("%d",&n);
	for (a=1;a<=n;a++)
	{
		if (a%2==0)
		{
			printf("%d \n",a);
		}
	}
}
