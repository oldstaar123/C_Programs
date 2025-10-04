#include<stdio.h>
int a[20][20],stack[20],queue[20],top=-1,front=-1,rear=-1,vis[20];
int pop();
int push(int item);
int enqueue(int item);
int dequeue();
void dfs(int s,int n);
void bfs(int s,int n);
void main()
{
    int i,n,op,j,s;
    printf("enter the number of vertices:\n");
    scanf("%d",&n);
    for(i=1;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("enter 1..if %d has no node with %d,...else enter 0:",i,j);
            scanf("%d",&a[i][j]);
        }
    }
}