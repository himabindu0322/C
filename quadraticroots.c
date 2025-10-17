#include<stdio.h>
#include<math.h>
int main()
{
	int a,b,c,dis;
	float r1,r2;
	printf("enter a,b,c values");
	scanf("%d,%d,%d",&a,&b,&c);
	dis=b*b-4*a*c;
	if(dis==0)
	{
		r1=(-b)/(2*a);
		r2=(-b)/(2*a);
		printf("roots are real and equal\n");
		printf("%.2f,%.2f",r1,r2);
	}
	else if(dis>0)
	{
		r1=(-b+sqrt(dis))/(2*a);
		r2=(-b-sqrt(dis))/(2*a);
		printf("roots are real and distinct\n");
		printf("%.2f,%.2f",r1,r2);
	}
	else
	{
	 printf("roots are imaginary");	
	}
	return 0;
}
