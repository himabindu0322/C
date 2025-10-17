#include<stdio.h>
int main()
{
	int i=11,j;
	j=i++ + ++i;
	printf("j=i++ + ++i =%d",j=i++ + ++i);
	return 0;
}
