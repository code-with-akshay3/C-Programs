#include<stdio.h>
void add(int *,int *);
void main()
{
	int a=11,b=50;
	add(&a,&b);
	getch();
}
	void add(int *a,int *b)
	{
		int c;
		c=*a+*b;
		printf("addition=%d",c);
	}
