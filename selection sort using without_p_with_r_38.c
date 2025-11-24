#include<stdio.h>
#define mixsize 8

int selectionsort();
void main()
{
	int size;
	
	size=selectionsort();
	getch();
}

	int selectionsort()
	{
		int i,j,temp,min,size,n=5,a[5];
		
			printf("enter the size of array\n");
			scanf("%d",&size);
	
	printf("enter the array element\n");
	
	for(i=0;i<size;i++)
	{
		scanf("%d",&a[i]);
	}
		
	for(i=0;i<n;i++)
	{
		min=i;
		
		for(j=i+1;j<n;j++)
		{
			if(a[j]<a[min])
			{
				min=j;
			}
		}
		
		temp=a[i];
		a[i]=a[min];
		a[min]=temp;
	}
	
	printf("sorted array are in\n");
	for(i=0;i<n;i++)
	{
		printf("%d\n",a[i]);
	}
		return (i);
}
