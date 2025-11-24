#include<stdio.h>
#define maxsize 6

char str[maxsize],stack[maxsize];
int top=-1,len,i;

void push(char);
void display();

void main()
{
	printf("enter string\n");
	scanf("%s",str);
	len=strlen(str);
	  
	  for(i=0;i<len;i++)
	  {
	  	push(str[i]);
	  }
	  display();
	  getch();
}

		void push(char c)
		{
			if(top==maxsize)
			{
				printf("stack is full\n");
			}
			   else
			   {
			   	   top=top+1;
			   	   stack[top]=c;
			   }
		}
		
			void display()
			{
				if(top==-1)
				{
					printf("stack is empty\n");
				}
				   else
				   {
				   	   for(i=top;i>=0;i--)
				   	   {
				   	  		printf("%c",stack[i]); 	
					   }
				   }
			}







