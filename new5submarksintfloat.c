#include<stdio.h>
int main()
{
	int eng,mat,chem,ps,c;
	int sum;
    float average;
	printf("enter marks of eng,mat,chem,ps,c:");
	scanf("%d,%d,%d,%d,%d",&eng,&mat,&chem,&ps,&c);
	sum=eng+mat+chem+ps+c;
	printf("sum is %d\n",sum);
	average=sum/5;
	printf("average is %.2f\n",average);
	return 0;
}
