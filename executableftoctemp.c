#include<stdio.h>
int main()
{
	float c,f;
	printf("enter temperature in fahrenheit");
	scanf("%f",&f);
	c=(f-32)*0.55;
	printf("celcius temperature is %.2f c",c);
	return 0;
}
