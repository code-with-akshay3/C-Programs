#include<stdio.h>

void merge_sort(int [],int ,int);
void merge (int [],int ,int ,int);

void main()
{
	int a[10],size,l,h,i,*p;
	
	printf("enter the size of array\n");
	scanf("%d",&size);
	
	printf("enter the array elements\n");
	for(i=0;i<size;i++)
	{
		scanf("%d",&a[i]);
	}
	p=&a[0];
	
		l=0; 
		h=size-1;
		merge_sort(a,l,h);
		
		printf("sorted array are in\n");
		for(i=l;i<=h;i++)
		{
			printf("%d\n",*p);
			p++;
		}
		getch();
}

		void merge_sort(int a[],int l,int h)
		{
			int mid;
			
			if(l<h)
			{
				mid=(l+h)/2;
				merge_sort(a,l,mid);
				merge_sort(a,mid+1,h);
				merge(a,l,h,mid);	
			}	
		}
		
				void merge(int a[],int l,int h,int mid)
				{
					int i,j,k,temp[10];
					i=l;
					j=mid+1;
					k=l;
					
					while(i<=mid && j<=h)
					{
						if(a[i]<a[j])
						{
							temp[k]=a[i];
							i++;
						}
						
					else
				    	{
							temp[k]=a[j];
							j++;	
				    	}
						k++;	
					}
					
						while(i<=mid)
						{
							temp[k]=a[i];
							i++;
							k++;
						}
				    
						while(j<=h)
						{
							temp[k]=a[j];
							j++;
							k++;
						}
					
						for(i=l;i<=h;i++)
						{
							a[i]=temp[i];
						}
				}
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
