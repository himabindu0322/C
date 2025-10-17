#include<stdio.h>
#include<math.h>
int main()
{
	float principle,time,rate,ci;
	printf("enter principle,rate,time\n");
	scanf("%f%f%f",&principle,&rate,&time);
	ci=principle*(pow((1+rate/100),time));
	printf("compound interest is %f",ci);
	return 0;
}
