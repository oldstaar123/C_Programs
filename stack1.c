#include<stdio.h>
void main()
{
    int a[20],item,MAXSIZE,n,top=-1,ch;
    printf("Enter the size of the stack\n");
    scanf("%d",&n);
    printf("\n");
    printf("STACK OPERATIONS:\n");
    printf("-------------------------------------------------------------------\n");
    printf("SELECT ANY OF THE FOLLOWING:\n 1.Push\n2.Pop\n3.Display\n4.Exit\n");
    while(1)
    {
        printf("Enter the choice:\n");
        scanf("%d",&ch);
        if(ch==1)
        {
            if(top<MAXSIZE)
            {
                top++;
                printf("Enter the data to be pushed:\n");
                scanf("%d",&item);
                a[top]=item;
            }
            else
            {
               printf("STACK OVERFLOW\n");     
            }
        }
        else if(ch==2)
        {
            if(top==-1)
            {
                printf("STACK UNDERFLOW\n");

            }
            else
            {
                item=a[top];
                top--;
                printf("The popped element is:%d",item);

            }
            printf("\n");
        }
        else if(ch==3)
        {
            printf("The elements in the stack are:\n");
            for(int i=top;i>=0;i--)
            {
                printf("%d\t",a[i]);

            }
            printf("\n");
        }
        else if(ch==4)
        {
            break;
        }
        else{
            printf("Enter valid input\n");
        }

        

        
    }

}