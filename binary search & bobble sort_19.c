#include<stdio.h>
void main()
{
	int a[8],i,k,mid,low,high,f=0,n=8,j;
	printf("enter the array elements\n");
	
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	
		for(i=0;i<n-1;i++)
					{
						for(j=0;j<n-i-1;j++)
						{
							if(a[j] > a[j+1])
							{
								int t;
								t=a[j];
								a[j]=a[j+1];
								a[j+1]=t;
							}
						}
					}
					
		printf("soretd array elements are in\n");			
					
		for(i=0;i<8;i++)
				{
					printf("%d\n",a[i]);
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
		printf("it is present at %d index number",a[i]);
	}
		else
		{
		printf("array element is not present\n");	
		}
getch();	
}


