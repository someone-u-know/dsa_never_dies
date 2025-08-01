#include<stdio.h>
#include<stdlib.h>
void selsort(int arr[],int arr2[],int arr3[], int n) {
		int min_idx;
		int i, j;
		for (i = 0; i < n - 1; i++) {
				min_idx = i;
				for (j = i + 1; j < n; j++) 
				{
						if (arr[j] < arr[min_idx]) 
						{
								min_idx = j;
						}
				}
				int temp = arr[min_idx];
				arr[min_idx] = arr[i];
				arr[i] = temp;
				int temp2=arr2[min_idx];
				arr2[min_idx]=arr2[i];
				arr2[i]=temp2;
				int temp3=arr3[min_idx];
				arr3[min_idx]=arr3[i];
				arr3[i]=temp3;
		}
}
void main()
{
	int i, j, n;
	printf("Enter the number of activities:");
	scanf("%d",&n);
	int start[n],finish[n];
	int activity[n];
	printf("Enter the start and finish time of the activities:\n");
	for(i=0;i<n;i++)
	{
		scanf("%d %d",&start[i],&finish[i]);
		activity[i]=i;
	}

	selsort(finish,start,activity,n);
	printf("Activity\tStart\tFinish\n");
	for(i=0;i<n;i++)
	{
		printf("%d\t\t%d\t%d\n",activity[i],start[i],finish[i]);
	}
	printf("Max set of activities selected are:\n");
	for(i=0;i<n;i++)
	{
		printf("%d",activity[i]);
		for(j=i+1;j<n;j++)
		{
			if(start[j]>=finish[i])
			{
				printf(" -> %d",activity[j]);
				i=j;
			}
		}
		printf("\n");
		break;
	}
}
