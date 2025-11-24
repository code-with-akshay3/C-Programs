#include<stdio.h>
	void main()
	{
		int fact=1,i,num;
		
		printf("enter the number\n");
		scanf("%d",&num);
		
		for(i=0;i<=num;i++)
		{
			fact=fact*i;
		}
		   printf("factorial is %d is a %d\n",num,fact);

	getch();
}
