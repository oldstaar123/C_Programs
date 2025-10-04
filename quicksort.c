#include<stdio.h>
void main()
{
    int i,n,a[20],left=0,right;
    printf("enter the size the array:\n");
    scanf("%d",&n);
    printf("enter the elements to be sorted:\n ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    right=n-1;
    quicksort(a,left,right,n);
    printf("the sorted array is:\n");
    for(i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
    printf("\n");

}
int partition(int a[20],int left,int right)
{
    int pivot,j,i,k;
    pivot=a[left];
    i=left+1;
    j=right;
    while(i<=j)
    {
        while((a[i]<pivot)&&(i<=right))
        {
            i++;
        }
        while(a[j]>pivot)
        {
            j--;
        }
        if(i<j)
        {
            k=a[i];
            a[i]=a[j];
            a[j]=k;
        }
    }    
        k=a[left];
        a[left]=a[j];
        a[j]=k;
        return j;
    
}
int quicksort(int a[20],int left,int right,int n)
{
    int q,p;
    if(left<right)
    {
        q=partition(a,left,right);
        printf("pass:\n");
        for(p=0;p<n;p++)
        {
            printf("%d\t",a[p]);
        }
        printf("\n");
        quicksort(a,left,q-1,n);
        quicksort(a,q+1,right,n);
    }
}        

    
