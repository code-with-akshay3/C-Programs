#include<stdio.h>
int add(int,int);
void main()
{
	int a=10,b=20,z;
	z=add(a,b);
	printf("addition=%d",z);
	getch();
}

	int add(int x,int y)
	{
		int c;
		printf("enter the two elements\n");
		c=x+y;
		return (c);
	}
