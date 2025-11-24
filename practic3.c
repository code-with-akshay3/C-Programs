#include<stdio.h>
void main()
{
	int a[5],n=5,i,j,temp;
	
	printf("enter the array elements\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	
	printf("array elements are in\n");
	for(i=0;i<n;i++)
	{
		printf("%d\n",a[i]);
	}
	
	printf("sorted array are in\n");
	for(i=0;i<n-1;i++)
	{
		for(j=0;j<n-i-1;j++)
		{
			if(a[j]>a[j+1])
			{
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
	
	for(i=0;i<n;i++)
	{
		printf("%d\n",a[i]);
	}
	getch();
}
