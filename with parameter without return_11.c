#include<stdio.h>
void add(int,int);
void main()
{
	int a=10,b=50;
	add(a,b);
	getch();
}

	void add(int x,int y)
	{
		int c;
		c=x+y;
		printf("addition=%d",c);
	}
