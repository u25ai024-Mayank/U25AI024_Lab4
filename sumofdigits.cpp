// PROGRAM TO READ A NUMBER N AND PRINT A SINGLE DIGIT ANSWER SHOWING SUM OF DIGIT OF N
#include<stdio.h>
int main()
{
	int n,sum,digit,a=0;
	printf("Enter any number: ");
	scanf("%d",&n);
	for (;n!=0;)
	{
		digit=n%10;
		sum=sum + digit;
		n=n/10;                     
	}
	if (sum<=9)
	{
		printf("sum in single digit : %d",sum);
	}
	else
	{
		for (;sum!=0;)
		{
			digit=sum%10;
			a=a+ digit;
			sum=sum/10;
			if (a>9)
			{
				sum=a;
				a=0;
			}
		}
		printf("sum in single digit : %d",a);
	}
}
