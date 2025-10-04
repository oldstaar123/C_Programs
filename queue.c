#include<stdio.h>
#include<stdlib.h>
#define n 5
int main()
{
    int i,front=0,rear=0,ch=1,a[n],j=1,x=n;
    printf("1.enqueue\t2.dequeue\t3.display\t4.exit\n");
    while(ch)
    {
        printf("\nenter the choice:");
        scanf("%d",&ch);
        switch(ch)
        {
            case 1:
            {
                if(rear==x)
                {
                    printf("queue is full\n");
                }
                else{
                    printf("enter the number:%d",j++);
                    scanf("%d",&a[rear++]);
                }
                break;
            }
            case 2:
            {
                if(front==rear)
                {
                    printf("queue is empty\n");

                }
                else
                {
                    printf("the deleted element is %d: ",a[front++]);
                    x++;
                }
                break;
            }
            case 3:
            {
                    printf("\nthe queue elemnts are:\n");
                    if(front==rear)
                    {
                        printf("queue is empty\n");
                    }
                    else{
                        for(i=front;i<rear;i++)
                        {
                            printf("%d",a[i]);
                            printf("\n");
                        }
                        break;
                    }
            }
            case 4:
            {
                exit(0);
            }
            default:
            {
                printf("enter valid data\n");
            }
            return 0;
        }
    }
}