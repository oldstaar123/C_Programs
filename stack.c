#include <stdio.h>
void main()
{
int A[20],ch,MAXSIZE,top=-1,item;
printf("Enter size of stack : ");
scanf("%d",&MAXSIZE);
printf("\nSELECT ANY OF THE FOLLOWING :\n1. Push\n2. Pop\n3. Display\n4. Exit");
while (1)
	{
	printf("\nEnter your choice : ");
	scanf("%d",&ch);
	if (ch==1)
		{
		if (top<MAXSIZE-1)
			{
			top=top+1;
			printf("Enter an item : ");
			scanf("%d",&item);
			A[top]=item;
			}
		else
			{
			printf("OVERFLOW");
			}
		}
	else if (ch==2)
		{
		if (top==-1)
			{
			printf("UNDERFLOW");
			}
		else
			{
			item=A[top];
			top=top-1;
			printf("\nPopped Item is %d",item);
			}
		}
	else if (ch==3)
		{
		printf("Elememts in Stack are : ");
		for(int i=top;i>=0;i=i-1)
			{
			printf("%d  ",A[i]);
			}
		printf("\n");
		}
	else if(ch==4)
		{
		break;
		}
	else
		{
		printf("\nENTER VALID INPUT\n");
		}
	
	}
}
