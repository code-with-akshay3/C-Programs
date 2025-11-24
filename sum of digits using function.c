#include<stdio.h>
int sum(int a);
void main()// recursive manner
{
	int result,num;
	printf("enter the number :\n");
	scanf("%d",&num);
	result=sum(num);
		printf("sum of digits of %d is %d \n",num,result);
		getch();
}
	int sum(int num)
	{
		int result,sum=0;
		
		if(num>0)
		{
			result=num%10;
			sum=sum+result;
			num=num/10;
		}
		    printf("sum of digits :%d\n",sum);
		    return (sum);
	}
