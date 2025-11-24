#include<stdio.h>
int main()
{
	int a[5],i;
	printf("enter the elements\n");
	for(i=0;i<5;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("array elements are in\n");
		for(i=0;i<5;i++)
		{
			printf("%d\n",a[i]);
		}
		getch();
}
