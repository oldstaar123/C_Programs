#include<stdio.h>
void enqueue();
void dequeue();
void display();
int front,rear,next,n,item,cq[20];
void main()
{
    int op;
     printf("enter the size of the queue\n");
     scanf("%d",&n);
     printf("Choose the option:");
     printf("\n1.enqueue\t2.dequeue\t");
     do
     {
        printf("enter the option:\n");
        scanf("%d",&op);
        switch(op)
        {
            case 1:
                    {
                        enqueue(cq);
                        display();
                        break;
                    }
            case 2:
                    {
                            dequeue(cq);
                            if(front!=0)
                            {
                                display();
                            }

                            break;
                    }
            case 3:
                    {
                            
                            break;

                    }          
            default:
            {
                printf("invalid choice\n");
            }              
        }  /* code */
     } while (op!=3);
     
}
void enqueue()
{
    printf("enter the element to be inserted\n");
    scanf("%d",&item);
    if(front==0)
    {
        front=1;
        rear=1;
        cq[front]=item;
    }
    else{
        next=(rear % n)+1;
        if(next!=front)
        {
            rear=next;
            cq[rear]=item;
        }
        else{
            printf("queue is full\n");

        }
        
    }
}
void dequeue()
{
    if(front==0)
    {
        printf("the queue is empty\n");
    }
    else{
        item=cq[front];
        if(front==rear)
        {
            front=0;
            rear=0;
        }
        else{
            front=(front % n)+1;
        }
    }
}
void display()
{
    int i;
    printf("the queue is:\n");
    for(i=front;i!=rear;i=(i % n)+1)
    {
        printf("%d\t",cq[i]);
    }
    printf("%d\t",cq[rear]);
}
