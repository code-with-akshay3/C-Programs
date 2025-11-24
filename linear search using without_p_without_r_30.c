#include<stdio.h>

void linearsearch();
void main()
{
	linearsearch();
	getch();

}
	void linearsearch()
	{
	
	int size,a[size],i,n,flag=0;
	
		
	printf("enter the size of array\n");
	scanf("%d",&size);
	
	printf("enter the elemnts\n");	
	for(i=0;i<size;i++)
	{
		scanf("%d",&a[i]);
	}
	
	printf("array elements are in\n");
	
	for(i=0;i<size;i++)
	{
		printf("%d\n",a[i]);
	} 
		
	printf("enter the search elements\n");
	scanf("%d",&n);	
	
	for(i=0;i<n;i++)
	{
		if(n==a[i])
		{
			flag=1;
			break;
		}
	}
		
	if(flag==1)
	{
		printf("it is present\n");
		printf("element %d is present at index [%d]",n,i);
	}	
	
	else
	{
		printf("it is not present\n");
	}
}
