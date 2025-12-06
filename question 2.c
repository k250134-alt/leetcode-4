#include<stdio.h>
int tibo(int n)
{
	if(n==0||n==1)
	{
		return n;
	}
	else if(n==2)
	{
		return 1;
	}
	else
	{
		return tibo(n-1)+tibo(n-2)+tibo(n-3);
	}
}
int main()
{
	int n;
	printf("Enter the number of term : ");
	scanf("%d",&n);
	printf("The sum of Tribonacci series upto %d term(s) is : %d ",n,tibo(n));
}
