#include<stdio.h>
#define maxsize 6
void push();
void pop();
void peek();
void display();
	int top=-1,i,n,stack[maxsize],ch;
	void main()
{
	do
	{
		printf("1:push\n");
		printf("2:pop\n");
		printf("3:peek\n");
		printf("4:display\n");
		printf("5:exit\n");
		printf("enter the choice\n");
		scanf("%d",&ch);
		
		switch(ch)
		{
			case 1: push();
					break;
					
			case 2: pop();
					break;
					
			case 3: peek();
					break;
					
			case 4: display();
					break;
				
			case 5: exit(0);								
		}
	}
			while(1);
			getch();
}

			void push()
			{
				int n;
				printf("enter the number\n");
				scanf("%d",&n);
				
				if(top==maxsize)
				{
					printf("stack is full\n");
				}
				    else
				    {
				    	top=top+1;
				    	stack[top]=n;
					}
			}
			
				void pop()
				{
					if(top==-1)
					{
						printf("stack is empty\n");
					}
					    else
					    {
					    	printf("elements get deleted %d",stack[top]);
					    	top=top-1;
						}
				}
						
					void peek()
					{
						if(top==-1)	
						{
							printf("stack is empty\n");
						}
						    else
						{
							printf("peek value %d");
							stack[top];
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
							    		printf("%d\n",stack[i]);
									}
								}
						}










