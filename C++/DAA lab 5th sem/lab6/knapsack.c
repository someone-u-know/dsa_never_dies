#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void main()
{
	printf("Enter the capacity of Knapsack- ");
	float w;
	scanf("%f",&w);
	printf("Enter the number of items- ");
	int val, i;
	scanf("%d",&val);
	float arr1[val];
	float arr2[val];
	float arr3[val];
	printf("Enter the item value and its weight:\n");
	for (i=0;i<val;i++)
	{
		scanf("%f %f",&arr1[i],&arr2[i]);
		arr3[i]=(arr1[i]/arr2[i]);
	}
	for (i=val-1;i>=0;i--)
	{
		int smallest = 0;
		int j;
		for (j=0;j<=i;j++)
		{
			if (arr3[j]<arr3[smallest])
				smallest = j;
		}
		float temp = arr3[smallest];
		arr3[smallest] = arr3[i];
		arr3[i] = temp;
		temp = arr2[smallest];
		arr2[smallest] = arr2[i];
		arr2[i] = temp;
		temp = arr1[smallest];
		arr1[smallest] = arr1[i];
		arr1[i] = temp;
	}
	printf("Value\tWeight\tValue/Weight\n");
	for (i=0;i<val;i++)
		printf("%.0f\t%.0f\t%0.3f\n",arr1[i],arr2[i],arr3[i]);
	printf("Fraction of item to be kept in Knapsack(as sorted by value_per_unit)-\n");
	i = 0;
	float profit=0;
	while (arr2[i]<=w)
	{
		w-=arr2[i];
		printf("1.000\t");
		profit+=arr1[i];
		i++;
	}
	if (w>0)
	{
		printf("%0.3f\t",w/arr2[i]);
		profit+=arr3[i]*w;
		i++;
	}
	while (i<val)
	{
		printf("0.000\t");
		i++;
	}
	printf("\nMaximum profit is %f.\n",profit);
}
