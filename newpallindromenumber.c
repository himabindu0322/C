#include<stdio.h>
int main()
{
	int n,rev=0,r,t;
	printf("Enter n value");
	scanf("%d",&n);
	t=n;
	while(t>0)
	{
	r=t%10;
	rev=rev*10+r;
	t=t/10;
	printf("%d %d\n",r,rev);	
	}
	if(n==rev)
	{
		printf("%d is Pallindrome number\n",n);
	}
	else
	{
	printf("%d is not a Pallindrome number\n",n);	
	}
	return 0;
}
