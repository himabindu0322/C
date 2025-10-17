#include<stdio.h>
#include<math.h>
int main()
{
	int a,b;
	long int p;
	printf("enter a,b values");
	scanf("%d%d",&a,&b);
	p=pow(a,b);
	printf("\npower is %ld",p);
	return 0;
}
