#include<stdio.h>
void heapify(int* a, int n, int i)
{
    // store largest as the root element
    int largest = i;
 
    int left = 2 * i + 1;
    int right  = 2 * i + 2;
 
    // now check whether the right and left right is larger than the root or not
    if (left < n && a[left] > a[largest])
    {
        largest = left;
    }
 
    if (right < n && a[right] > a[largest])
    {
        largest = right;
    }
 
    // if the root is smaller than the children then swap it with the largest children's value
    if (largest != i)
    {
        int temp = a[i];
        a[i] = a[largest];
        a[largest] = temp;
 
        // again heapify that side of the heap where the root has gone
        heapify(a, n, largest);
    }
}
 
void heapSort(int* a, int n)
{
    // build the binary max heap
    for (int i = n / 2 - 1; i >= 0; i--)
    {
        heapify(a, n, i);
    }
 
    // sort the max heap
    for (int i = n - 1; i >= 0; i--)
    {
        // swap the root node and the last leaf node
        int temp = a[i];
        a[i] = a[0];
        a[0] = temp;
 
        // again heapify the max heap from the root 
        heapify(a, i, 0);
    }
}

/* printf the array */
void printHeap(int* a, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d  ", a[i]);
    }
}
int binarysearch(int a[],int n,int key)
{
    int left=0, right=n-1,mid;
    while(left<=right)
    {
        mid=(left+right)/2;
        if(a[mid]<key)
        left=mid+1;
        else if(a[mid]>key)
        right=mid-1;
        else
        return mid;
    }
    return -1;
}
void main()
{
    int n,a[30],i,search,key;

    printf("Enter the size of array:\n");
    scanf("%d",&n);
    printf("Enter the elements to sort:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    heapSort(a,n);
    printf("The elements after sorting:\n ");
    printHeap(a,n);
    printf("\n");
    printf("Enter a element to search : ");
    scanf("%d",&key);
    search=binarysearch(a,n,key);
    if(search==-1)
    printf("%d not found in array",key);
    else
    printf("%d found at index %d",key,search);

}