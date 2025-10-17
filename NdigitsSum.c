#include<stdio.h>
int main()
{
	int n,r,s=0,t;
	printf("Enter n value");
	scanf("%d",&n);
	t=n;
	while(t>0)
	{
	r=t%10;
	s=s+r;
	t=t/10;
    }
	printf("%d %d",n,s);
	return 0;
	
}
