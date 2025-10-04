#include<stdio.h>
void selection(int a[],int n);
int findMinLoc(int a[],int k,int n);
void main()
{
    int a[20],i,n;
    printf("enter the limit\n");
    scanf("%d",&n);
    printf("enter the elements \n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    selection(a,n);
    printf("the sorted array is:\n");
    for(i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }

   
}
void selection(int a[],int n)
{
    int k,m,temp;
    for(k=0;k<n-1;k++)
    {
        m=findMinLoc(a,k,n);
        temp=a[k];
        a[k]=a[m];
        a[m]=temp;
        printf("pass%d:\t",k+1);
        for(int p=0;p<n;p++)
        {
            printf("%d\t",a[p]);
        }
        printf("\n");
    }
     
}
int findMinLoc(int a[],int k,int n)
{
    int pos;
    pos=k;
    for(int j=k+1;j<n;j++)
    {
        if(a[pos]>a[j])
        {
            pos=j;
        }
    }
    return pos;
}