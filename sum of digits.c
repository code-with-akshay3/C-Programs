#include<stdio.h>
int main()// iterative manner
{
	int num,result,sum=0;
	 
	 printf("enter the number :\n");
	 scanf("%d",&num);

		while(num>0)
		{
			result=num%10;
			sum=sum+result;
			num=num/10;
	    }	 
	    	printf("sum of digits :%d\n",sum);
	    	return 0;
}
