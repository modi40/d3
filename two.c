#include <stdio.h>
#include <stdbool.h>
#include <limits.h>
int main()
{
int n,i,j,count,u,v,min;
int mincost=0;
printf("Enter number of vertices: ");
scanf("%d",&n);
int cost[n][n];
bool visited[n];
printf("Enter adjacency matrix (use 999 for infinity):\n");
for(i=0;i<n;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",&cost[i][j]);
}
visited[i]=false;
}
visited[0]=true;
printf("Edges in MST:\n");
for(count=0;count<n-1;count++)
{
min=INT_MAX;
u=-1;
v=-1;
for(i=0;i<n;i++)
{
if(visited[i])
{
for(j=0;j<n;j++)
{
if(!visited[j] && cost[i][j]<min)
{
min=cost[i][j];
u=i;
v=j;
}
}
}
}
if(u!=-1 && v!=-1)
{
visited[v]=true;
mincost+=min;
printf("Edge %d: (%d -> %d) cost: %d\n",count+1,u,v,min);
}
}
printf("Total Minimum Cost: %d\n",mincost);
return 0;
}
