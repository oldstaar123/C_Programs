#include<stdio.h>
void bubble(int x[],int n)
{
    int k,i,temp,ptr;
    for(i=0;i<n-1;i++)
    {
        for(ptr=0;ptr<n-i-1;ptr++)
        {
            if(x[ptr]>x[ptr+1])
            {
                     temp=x[ptr];
                      x[ptr]=x[ptr+1];
                     x[ptr+1]=temp;
        }
    }
    printf("pass%d\t",i+1);
    for(k=0;k<n;k++)
    {
        printf("%d\t",x[k]);

    }
    printf("\n");
}
}
int main()
{
    int n,x[20],i;
    printf("enter the limit:\n");
    scanf("%d",&n);
    printf("enter the elements:\n ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&x[i]);
    }
    bubble(x,n);
    printf("sorted array:\n");
    for(i=0;i<n;i++)
    {
        printf("%d\t",x[i]);
    }
}