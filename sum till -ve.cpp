/*program to READ NUMBERS TILL A NEGATIVE NUMBER IS ENTERED AND CALCULATE SUM OF A
LIST OF NUMBERS READ.*/
#include<stdio.h>
int main()
{
	int num,sum;
	for (;num>=0;)
	{
		printf("Enter the number : ");
		scanf("%d",&num);
		sum+=num;
	}
	printf("Sum of numbers entered is %d",sum);
}
	
