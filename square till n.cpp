// PROGRAM TO PRINT 1,4,9,16,25,.........N.....N.
#include<stdio.h>
int main()
{
	int n,a;
	printf("Enter any square number: ");
	scanf("%d",&n);
	for (a=1;a*a<=n;a++)
	{
		printf("%d \n",a*a);
	}
}
