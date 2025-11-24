#include<stdio.h>
int binarysearch();
void main()
{
	int size;
	
	size=binarysearch();
	getch();
}
		
		int binarysearch()
		{
			int k,i,a[5],low,high,mid,f=0,size;
			
	printf("enter the size of array\n");
	scanf("%d",&size);
	
	printf("enter the array elements\n");
	
	for(i=0;i<size;i++)
	{
		scanf("%d",&a[i]);
	}
						
	printf("enter the search elements\n");
	scanf("%d",&k);
	
	low=0;high=size-1;
	
	while(low<=high)
	{
		mid=(low+high)/2;
	
	if(k==a[mid])
	{
		f=1;
		break;
	}
	else if(k>a[mid])
	{
		low=mid+1;
	}
	else
	{
		high=mid-1;
	}
}

	if(f==1)
	{
		printf("array element is present\n");
		printf("it is %d present at [%d]index number",k,mid);
	}
		else
		{
		printf("array element is not present\n");	
		}
		
		return(f);
}


