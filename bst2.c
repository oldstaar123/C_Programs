#include<stdio.h>
#include<stdlib.h>
struct node
{
    struct node* LC;
    int data;
    struct node* RC;

}*root;
void starter()
{
    root=(struct node *)malloc(sizeof(struct node));
    printf("enter the root node\n");
    scanf("%d",&(root->data));
    root->LC=NULL;
    root->RC=NULL;
}
struct node *parent;
void preorder(struct node *ptr)
{
    if(ptr!=NULL)
    {
        printf("%d",ptr->data);
        preorder (ptr->LC);
        preorder (ptr->RC);
    }
}

void inorder(struct node *ptr)
{
    if(ptr!=NULL)
    {
        inorder (ptr->LC);
        printf("%d",ptr->data);
        inorder (ptr->RC);

    }
}
void postorder(struct node *ptr )
{
    if(ptr!=NULL)
    {
        postorder (ptr->LC);
         postorder (ptr->RC);
         printf("%d",ptr->data);
    }
}
struct node *findParent(int item)
{
    int flag=0;
    struct node *ptr=root,*ptr1;
    while((ptr!=NULL)&&(flag!=1))
    {
        if(item<ptr->data)
        {
            ptr1=ptr;
            ptr=ptr->LC;
        }
        else if(item=ptr->data)
        {
            flag=1;
        }
        else
        {
            ptr1=ptr;
            ptr=ptr->RC;
        }
    }
    if(flag==1)
    {
        printf("the element is found");

    }
    else
    {
        printf("the element is not found");
    }
}
struct node* successor(struct node* ptr)
{
    if(ptr->RC!=NULL)
    {
        if(ptr->LC!=NULL)
        {
            ptr=ptr->LC;
        }
        else{
            return ptr;
        }
    }
    else{
        if(parent->LC==ptr)
        {
            return parent;
        }
        else
        {
            parent=findParent(parent->data);
            successor(parent);
        }
    }
} 
void insertion(int item)
{
    struct node *ptr=root,*ptr1;
    int flag=0;
    while((ptr!=NULL)&&(flag!=1))
    {
        if(item<ptr->data)
        {
            ptr1=ptr;
            ptr=ptr->LC;
        }
        else if(item=ptr->data)
        {
            flag=1;
        }
        else
        {
            ptr1=ptr;
            ptr=ptr->RC;
        }
    }
    struct node *new=(struct node *)malloc(sizeof(struct node));
    new->data=item;
    new->LC=NULL;
    new->RC=NULL;
    if(flag==1)
    {
        printf("item already exists\n");
    }
    else{
        if(ptr->data<item)
        {
            ptr1->RC=new;
        }
        else{
            ptr1->LC=new;
        }
    }
   
    
}
void deletion(int item)
{
    struct node *ptr=root,*parent;
    int flag=0;
    int cs;
    while((ptr!=NULL)&&(flag!=1))
    {
        if(item<ptr->data)
        {
            parent=ptr;
            ptr=ptr->LC;
        }
        else if(item>ptr->data)
        {
            parent=ptr;
            ptr=ptr->RC;
        }
        else{
            flag=1;
        }
    }
    if(flag==1)
    {
       if(ptr->LC==NULL && ptr->RC==NULL)
       {
            cs=1;
       }
       else if(ptr->LC!=NULL && ptr->RC!=NULL)
       {
            cs=3;
       }
       else{
                cs=2;
       }
        if(cs==1)
        {
            if(parent->LC->data==NULL)
            {
                parent->LC=NULL;
            }
            else
            {
                parent->RC=NULL;
            }
            
            

            
        }
    }

}