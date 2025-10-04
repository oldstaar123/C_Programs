#include<stdio.h>
void mergesort( int a[],int i,int j);
void merge(int a[],int i1,int j1,int i2,int j2);
int main()
{
    int i,n,a[30];
    printf("enter the limit\n");
    scanf("%d",&n);
    printf("enter the elements\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    mergesort(a,0,n-1);
    printf("sorted array \n");
    for(i=0;i<n;i++)
    {
        printf("%d\t",a[i]);
    }
    return 0;
}
void mergesort(int a[],int i,int j)
{
    int mid;
    if(i<j)
    {
        mid=(i+j)/2;
        mergesort(a,i,mid);
        mergesort(a,mid+1,j);
        merge(a,i,j,mid,mid+1);


    }
}
void merge(int a[],int l,int r,int i1,int j1)
{
    int temp[50];
    int i=l,j=j1,k=0;
    while(i<=i1 && j<=r)
    {
        if(a[i]<a[j])
        {
            temp[k]=a[i];
            k++;
            i++;
        }
        else{
            temp[k]=a[j];
            k++;
            j++;
        }
    }
    while(i<=i1)
    {
        temp[k]=a[i];
        k++;
        i++;

    }
    while(j<=j1)
    {
        temp[k]=a[j];
            k++;
            j++;
    }
    for(i=l,j=0;i<=r;i++,j++)
    {
        a[i]=temp[j];
    }

}