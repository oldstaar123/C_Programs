#include<stdio.h>
void main()
{
    int rear=-1,front=-1,MAXSIZE,item,a[20],n,ch;
    printf("Enter the size of the queue:\n");
    scanf("%d",&n);
    printf("QUEUE OPERATIONS:\n 1.enqueue\n2.dequeue\n");
    while(1)
    {
        printf("Enter the choice:\n");
        scanf("%d",ch);
        if(ch==1)
        {
            if(rear==MAXSIZE-1)
            {
                printf("OVERFLOW\n");
            }
            else if(rear==-1&&front==-1)
            {
                front++;
            }
            rear++;
            printf("Enter the data to be pushed:\n");
             scanf("%d",&item);
            a[rear]=item;

        }
    }
}