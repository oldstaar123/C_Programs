#include<stdio.h>

void main()
{
    int key,i,a[20],f=0,n;
    printf("\nEnter the elements in the array\n");
    scanf("%d",&n);
    printf("Enter the array elements\n");
    for(i=0;i<n;i++)
    {
            scanf("%d",&a[i]);
    }
    printf("\nEnter the element to be searched:\n");
    scanf("%d",&key);
    for(i=0;i<n;i++)
    {
        if(a[i]==key)
        {
            printf("\nelement  found\n",i+1);
            f=1;
        }
    }  
        if(f==0)
        {
                printf("\nElement  not found:\n ");
        }

    
}    