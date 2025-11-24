#include<stdio.h>

int linearsearch();
void main()
{
	int size;
	
	size=linearsearch();
	getch();

}
	int linearsearch()
	{
	
	int i,num,flag=0,a[5],size;
	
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
	scanf("%d",&num);	
	
	for(i=0;i<num;i++)
	{
		if(num==a[i])
		{
			flag=1;
			break;
		}
	}
		
	if(flag==1)
	{
		printf("it is present\n");
		printf("element %d is present at index [%d]",num,i);
	}	
	
	else
	{
		printf("it is not present\n");
	}
	return (flag);
}
