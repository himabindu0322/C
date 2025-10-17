#include<stdio.h>
int r,a,b;
int GCD(int r)
{
	while(b!=0)
	{
		r=a%b;
		a=b;
		b=r;
	}
	return a;
}
int main()
{
    scanf("%d %d",&a,&b);
	printf("%d",GCD(r));
	return 0;
}

