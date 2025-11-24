#include<stdio.h>
#define maxsize 5

void main()
{
	int a[maxsize],i,j,temp;
	
	printf("enter the array elements\n");
	
		for(i=0;i<maxsize;i++)
		{
			scanf("%d",&a[i]);
		}
		
			for(i=1;i<maxsize;i++)
			{
				j=i-1;
				temp=a[i];
				
					while(j>=0 && temp<a[j])
					{
						a[j+1]=a[j];
						j--;
					}
						a[j+1]=temp;
			}
			
				printf("sorted array are in\n");
				
					for(i=0;i<maxsize;i++)
					{
						printf("%d\n",a[i]);
					}
		getch();
}
