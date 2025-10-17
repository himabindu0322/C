#include<stdio.h>
int main()
{
	int radius;
  float circumference,area;
   printf("enter radius value");
   scanf("%d",&radius);
   area=3.142*radius*radius;
   printf("\n area of circle is%.4f",area);
   circumference=2*3.142*radius;
   printf("\n circumference of circle is %.4f",circumference);
   return 0;
}
