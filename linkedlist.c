#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct node
{
        int age;
        char name[20];
        int id;
        struct node *link;
}*head;
int i;
void display()
{
        struct node *ptr;
        if (head==NULL)
        {
            printf("the list is empty\n");
        }
        else
        {
            printf("the list is:\n");
            ptr=head;
            while(ptr!=NULL)
            {
                printf("%d%s%d",ptr->age,ptr->name,ptr->id);
                ptr=ptr->link;
            }
        }
        printf("\n");
}
void InsertAtfront(int x,char *y,int z)
{
    struct node *newNode=(struct node*)malloc(sizeof(struct node));
    if(newNode==NULL)
    {
        printf("Insertion not possible\n");

    }
    else{
        strcpy(newNode->name,y);
        newNode->age=x;
        newNode->id=z;
        newNode->link=head;
        head=newNode;
    }
    display();

}    
void insertAtend(int x,char *y,int z)
{
    struct node *ptr;
    struct node *newNode=(struct node *)malloc(sizeof(struct node));
    if(newNode==NULL)
    {
        printf("underflow\n");
    }
    else
    {
         strcpy(newNode->name,y);
          newNode->age=x;
        newNode->id=z;
        newNode->link=NULL;
        if(head==NULL)
        {
            head=newNode;

        }   
        else
        {
            ptr=head;
            while(ptr->link!=NULL)
            {
                ptr=ptr->link;
                ptr->link=newNode;
            }
        }
    }
    display();
}  
void insertAtposition(int position,int x,char *y,int z)
{
    struct node *ptr;
    struct node *newNode=(struct node *)malloc(sizeof(struct node));
    if(newNode==NULL)
    {
        printf("underflow\n");
    }
    else
    {
         strcpy(newNode->name,y);
          newNode->age=x;
        newNode->id=z;
        newNode->link=NULL;
        ptr=head;
        for(i=0;i<position-1;i++)
        {
            if(ptr==NULL)
            {
                printf("invalid position\n");
                return;
            }
            ptr=ptr->link;

        }
        if(position==0)
        {
            newNode->link=head;
            head=newNode;


        }
        else if(position==1&&head==NULL)
        {
            printf("invalid position\n");

        }
        else
        {
            newNode->link=ptr->link;
            ptr->link=newNode;
        }
    
    }
    display();
}
    void deleteAtfront()
    {
        struct node *current;
        if(head==NULL)
        {
            printf("Deletion not possible\n");

        }
        else
        {
            current=head;
            head=head->link;
            printf("deleted the first item\n");
            
        }
        display();
    }
    void deleteFromend()
    {
        struct node *current;
        struct node *prev;
        if(head==NULL)
        {
            printf("deletion not possible\n");
        }
        else
        {
            current=prev=head;
            while(current->link!=NULL)
            {
                prev=current;
                current=current->link;
                prev->link=NULL;
                printf("element at end deleted\n");

            }
        }
        display();
    }
void deleteFromposition(int position)
{
    
}


        

