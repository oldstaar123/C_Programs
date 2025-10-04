#include<stdio.h>
void main()
{
    int i,n,a[20];
    printf("enter the size of the array\n");
    scanf("%d",&n);
    printf("enter the elements to sorted\n ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    insertion(a,n);
   
    
}
int insertion(int a[20],int n)
{
    int i,j,item;
    for(i=0;i<n;i++)
    {
        item=a[i];
        j=i-1;
        while((j>=0)&&(a[j]>item))
        {
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=item;
    }
     printf("the sorted array is:");
    
        for(int k=0;k<n;k++)
        {
            printf("%d\t",a[k]);
        }
}