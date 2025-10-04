#include<stdio.h>
#include<string.h>
#define MAX 50
char stack[50];
int top=-1;
void post(char exp[]);
void push(char);
char pop();
void push(char symbol)
{
    if(top>MAX-1)
    {
    printf("stack overflow\n");
    }
    else
    {
        top++;
        stack[top]=symbol;
    }

    
    
}
char pop()
{
    char item;
    if(top==-1)
    {
        printf("stack underflow\n");
    }
    else{
        item=stack[top];
        top--;
    }
    return item;
}
int preced(char ch)
{
    switch(ch)
    {
        case '^':
        {
        return 3;
        break;
        }
        case '*':
        case '/':
        {
        return 2;
        break;
        }
        case '+':
        case '-':
        {
        return 1;
        break;
        }
        default:
        return -1;
    }
}
void post(char exp[])
{
    int l;
    int k=0,i=0;
    char temp;
    char p[40];
    l=strlen(exp);
    push(')');
    while(i<l)
    {
        switch(exp[i])
        {
            case '(':
            
                push(exp[i]);
                break;
            case ')':temp=pop();
            while(temp!='(')
            {
                p[k]=temp;
                k++;
                temp=pop();

            }
            break;
            case '+':
            case '-':
            case '*':
            case '/':
            case '^':
            while(preced(stack[top])>=preced(exp[i]))
            {
                temp=pop();
                p[k]=temp;
                k++;
            }
            push(exp[i]);
            break;
            default:
            p[k++]=exp[i];
            break;
        

                    
        }
        i++;
    }
    while(top>0)
    {
        temp=pop();
        p[k++]=temp;

    }
    p[k++]='\0';
    printf("postfix Expression:%s",p);
}
void main()
{
    char exp[25];
    printf("enter the infix expression\n");
    gets(exp);
    post(exp);
}