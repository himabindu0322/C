#include<stdio.h>
int main()
{
	float speed,time,distance;
	printf("enter speed(kmph),time(min) value");
	scanf("%f%f",&speed,&time);
	distance=(speed*time)/60;
	printf("\ndistance is %.2f km",distance);
	return 0;
}
