#include<stdio.h>
#include<stdlib.h>
void DFS(int arr[][2],int m,int sp)
{
	int visited[7]={0};
	int stack[7]={0};
	int top=0;
	stack[top++]=sp;
	visited[sp]=1;
	printf("DFS Traversal from%d:",sp);
	while(top!=0)
	{
		int v=stack[--top];
		printf("%d ",v);
		for(int i=0;i<m;i++)
		{
			if(arr[i][0]==v && visited[arr[i][1]]==0)
			{
				stack[top++]=arr[i][1];
				visited[arr[i][1]]=1;
			}
			else if(arr[i][1]==v && visited[arr[i][0]]==0)
			{
				stack[top++]=arr[i][0];
				visited[arr[i][0]]=1;
			}
		}
	}
	printf("\n");
}
int main()
{
	int mx[16][2]={
		{0,1},
		{0,2},
		{0,3},
		{1,0},
		{1,2},
		{2,0},
		{2,1},
		{2,3},
		{2,4},
		{3,0},
		{3,2},
		{3,4},
		{4,5},
		{4,6},
		{5,-1},
		{6,-1}
	};
	int sp;
	printf("Enter the starting point:");
	scanf("%d",&sp);
	DFS(mx,16,sp);
}