#include<stdio.h>
int main()
{
	int a=10,b=5;
	printf("before swapping the %d%d\n",a,b);
	
	a=a+b;
	b=a-b;
	a=a-b;
	
	
	printf(" after the %d%d\n",a,b);
	return 0;
}
