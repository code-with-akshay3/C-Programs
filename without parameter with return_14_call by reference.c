#include<stdio.h>
int add();
void main()
{
	int *z;
	z=add(&z);
	printf("addition=%d",z);
	getch();
}
	int add()
	{
		int a,b,c;
		printf("enter the two elements\n");
		scanf("%d%d",&a,&b);
		c=a+b;
		return (c);
	}
