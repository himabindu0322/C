#include<stdio.h>
int main()
{
	int age;
	printf("enter age");
	scanf("%d",&age);
	if(age>18)
	{
		printf("your eligible for voting");
    }
    else
    {
	printf("invalid age");
    }
	return 0;	
}
