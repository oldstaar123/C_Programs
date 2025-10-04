#include<stdio.h>
#include<stdlib.h>

struct node{
    int id,bursttime,waittime,turnaroundtime,priority;
    struct node *next;
}*head,*current;

void addprocess(int i , int bt,int pri)
{
    struct node *new=(struct node *)malloc(sizeof(struct node));
    new->id=i;
    new->bursttime=bt;
    new->priority=pri;
    current->next=new;
    new->next=NULL;
    current=new; 
}

void sort(){

        int i,burst,prior;
        current=head->next;
        while(current)
        {
            struct node *min=current;
            struct node *r=current->next;
            while(r)
            {
                if(min->priority>r->priority)
                min=r;
            }
            r=r->next;
            i=current->id;
        burst=current->bursttime;
        prior=current->priority;
        current->id=min->id;
        current->bursttime=min->bursttime;
        current->priority=min->priority;
        min->id-i;
        min->bursttime=burst;
        min->priority=prior;
        current=current->next;
        }
        
}



void main()
{
    int n,i,pri,bt;
    head=(struct node *)malloc(sizeof(struct node));
    current=head;
    printf("enter the no: of processes:\n");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        printf("bursttime-process %d:",i);
        scanf("%d",&bt);
        printf("priority-process %d:",i);
        scanf("%d",&pri);
        addprocess(i,bt,pri);

    }


}
