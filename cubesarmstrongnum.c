#include<stdio.h>
int main()
{
	int n,s=0,r,t;
	printf("Enter n value");
	scanf("%d",&n);
	t=n;
	while(t>0)
	{
	 r=t%10;
	 s=s+r*r*r;
	 t=t/10;
	 printf("%d %d",r,s);
	}
	if(n==s)
	printf("%d is Armstrong number",s);
	else
	printf("%d is not a Armstrong number",s);
	return 0;
}
