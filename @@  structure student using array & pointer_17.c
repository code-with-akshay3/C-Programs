#include<stdio.h>
struct student
{
	int r_no;
	char name[20],course[25],cl[20];
};

	struct student s[5],*p;
	void main()
	{
		int i;
		
		for(i=0;i<5;i++)
		{
			printf("enter the %d student r_no\n",i+1);
			scanf("%d",&s[i].r_no);
			
			
			printf("enter the %d student name\n",i+1);
			scanf("%s",&s[i].name);
			
			
			printf("enter the %d student course\n",i+1);
			scanf("%s",&s[i].course);
			
			
			printf("enter the %d student class\n",i+1);
			scanf("%s",&s[i].cl);
		}
		
		p=&s[0];
		
			printf("r_no\n name\n course\n cl\n");
			
			for(i=0;i<5;i++)
			{
				printf("\t%d \t%s \t%s \t%s",*p);
				p++;
			}	
			
			for(i=0;i<+0;i++)
			{
				printf("\t%d \t%s \t%s \t%s",s[i].r_no,s[i].name,s[i].course,s[i].cl);
				p++;
			}
			getch();		
	}
