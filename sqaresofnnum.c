#include<stdio.h>
int main()
{
	int n,i=1,sum=0;
	printf("enter number\n");
	scanf("%d",&n);
	do(i<=n,i++);
	{
	  sum=i*i;
    }
    while(i>1)
    {
    	printf("+");
    	printf("%d^2,i");
	}
	printf("sum of squares of first %d numbers is%d\n",n,sum);
	return 0;
}
