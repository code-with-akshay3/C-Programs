#include<stdio.h>
void binarysearch();
void main()
{
	binarysearch();
	getch();
}
		
		void binarysearch()
		{
			int k,low,high,mid,f=0,a[5],i,size,n=5;
			
				
	printf("enter the size of array\n");
	scanf("%d",&size);
	
	printf("enter the array elements\n");
	
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
						
	printf("enter the search elements\n");
	scanf("%d",&k);
	
	low=0;high=n-1;
	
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
		printf("it is present at [%d]index number",mid);
	}
		else
		{
		printf("array element is not present\n");	
		}
		
}


