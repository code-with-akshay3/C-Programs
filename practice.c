#include<stdio.h>
void main()
{
	int a[5],i,sum=0;
	printf("enter the array elements\n");
	for(i=0;i<5;i++)
	{
		scanf("%d",&a[i]);
	}
	 
	    printf("array elements are in\n");
	    for(i=0;i<5;i++)
	    {
	    	printf("%d\n",a[i]);
		}
		
		    printf("sum of array elements\n");
		    for(i=0;i<5;i++)
		    {
		    	sum=sum+a[i];
			}
			   printf("sum=%d",sum);
			
		getch();	
	
}
