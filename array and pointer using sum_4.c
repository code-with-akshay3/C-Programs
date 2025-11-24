#include<stdio.h>
int main()
{
	int a[5],i,*p,sum=0;
	printf("enter the array element\n");
	
	for(i=0;i<5;i++)
	{
		scanf("%d",&a[i]);
	}
	p=&a[0];

	printf("array elements are\n");
	
	for(i=0;i<5;i++)
	{
		printf("%d\n",*p);
	    p++;
	}
	
	for(i=0;i<5;i++)
	{
		sum=sum+a[i];
	}

	printf("sum=%d",sum);
	getch();
}
