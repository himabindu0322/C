#include<stdio.h>
int main()
{
	int eng,mat,chem,beee,c;
	int sum;
    float average;
	printf("enter marks of eng,mat,chem,beee,c:\n");
	scanf("%d,%d,%d,%d,%d",&eng,&mat,&chem,&beee,&c);
	sum=eng+mat+chem+beee+c;
	printf("sum is %d\n",sum);
	average=(float)sum/5;
	printf("average is %f\n",average);
	return 0;
}
