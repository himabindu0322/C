#include<stdio.h>
int main()
{
	int n,a,b,i;
	scanf("%d %d %d",&n,&a,&b);
	for(i=a;i<=b;i++)
	{
	printf("%d *%d =%d\n",n,i,n*i);
    }
    return 0;
}
