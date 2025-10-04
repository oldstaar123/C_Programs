#include<stdio.h>
void main()
{
        int n,a[20],key,i,search;
        printf("enter the limit of the array\n");
        scanf("%d",&n);
        printf("enter the sorted array elements\n");
        for(i=0;i<n;i++)
        {
            scanf("%d",&a[i]);
        }
        printf("enter the elemnt to serch\n");
        scanf("%d",&key);
        search=binarysearch(a,n,key);
        if(search==-1)
        printf("%d not found in array",key);
         else
          printf("%d found at index %d",key,search);
}
        int binarysearch(int a[],int n,int key)
        {      
            int left=0,right=n-1,mid;  
            while(left<=right)
             {
                mid=(left+right)/2;
                if(a[mid]<key)
                {
                     left=mid+1;
                }
                else if(a[mid]>key)
                {
                    right=mid-1;
                }
                else
                {
                        return mid;
                }
            }
        return -1;
 }