#include<stdio.h>
void add();
void main()
{
	add();
	getch();
}

	void add()
	{
		int a,b,c;
		printf("enter the two elements\n");
		scanf("%d%d",&a,&b);
		c=a+b;
		
		printf("addition=%d",c);
	}
