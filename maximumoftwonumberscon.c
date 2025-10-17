#include<stdio.h>
int main()
{
	int a,b,c,maximum;
	printf("enter a,b,c values");
	scanf("%d %d %d",&a,&b,&c);
	maximum=(a>b)&&(a>c)?a:(b>c)?b:c;
	printf("maximum value is %d",maximum);
	return 0;
}
