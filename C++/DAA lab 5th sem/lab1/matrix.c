#include <stdio.h>

int main()
{
	int arr_sk_2791[3][3],i_sk_2791,j_sk_2791,sum_sk_2791=0,suml_sk_2791=0,pd_sk_2791=1,count_sk_2791=0;	 
	for (i_sk_2791=0;i_sk_2791<3;i_sk_2791++)    
	{    
    	for (j_sk_2791=0;j_sk_2791<3;j_sk_2791++)    
    	{    
        	printf("Enter a[%d][%d]: ",i_sk_2791,j_sk_2791);           	 
        	scanf("%d",&arr_sk_2791[i_sk_2791][j_sk_2791]);    
    	}    
	}    
	printf("\n printing the elements ....\n");	 
	for(i_sk_2791=0;i_sk_2791<3;i_sk_2791++)    
	{    
    	printf("\n");    
    	for (j_sk_2791=0;j_sk_2791<3;j_sk_2791++)    
    	{    
        	printf("%d\t",arr_sk_2791[i_sk_2791][j_sk_2791]);
        	if(arr_sk_2791[i_sk_2791][j_sk_2791]!=0)
        	count_sk_2791++;
        	if(i_sk_2791==j_sk_2791)
        	pd_sk_2791*=arr_sk_2791[i_sk_2791][j_sk_2791];
        	if(j_sk_2791>i_sk_2791)
        	sum_sk_2791+=arr_sk_2791[i_sk_2791][j_sk_2791];
    	}    
	}
	printf("\n\nNumber of non-zero elements: %d",count_sk_2791);
	printf("\nSum of elements above leading diagonal: %d",sum_sk_2791);
	printf("\nElement above minor diagonal elements:");
 	for(i_sk_2791=0;i_sk_2791<3;i_sk_2791++)    
	{	 
    	printf("\n");
    	for (j_sk_2791=0;j_sk_2791<3;j_sk_2791++)    
    	{
        	if((i_sk_2791+j_sk_2791)<2)
        	printf("%d\t",arr_sk_2791[i_sk_2791][j_sk_2791]);
    	}
	}
    	printf("\nProduct of diagonal elements: %d",pd_sk_2791);
    
	return 0;
}



