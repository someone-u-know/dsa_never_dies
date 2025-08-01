#include <stdio.h>

int main()
{
	int n_sk2791;
	printf("Enter array size: ");
	scanf("%d",&n_sk2791);
	int a_sk2791[n_sk2791];
    
	printf("Enter %d array elements: ",n_sk2791);
	for(int i_sk2791=0;i_sk2791<n_sk2791;i_sk2791++)
	scanf("%d",&a_sk2791[i_sk2791]);
    
	for(int i_sk2791=0;i_sk2791<n_sk2791;i_sk2791++)
	{
    	if(a_sk2791[i_sk2791]%2 == 0)
    	continue;
    	else
    	{
        	for(int j_sk2791=i_sk2791+1;j_sk2791<n_sk2791;j_sk2791++)
        	{
            	if(a_sk2791[j_sk2791]%2 != 0)
            	continue;
            	else
            	{
                	int temp_sk2791=a_sk2791[i_sk2791];
                	a_sk2791[i_sk2791]=a_sk2791[j_sk2791];
                	a_sk2791[j_sk2791]=temp_sk2791;
                	break;
            	}
        	}
    	}
	}
    
	for(int i_sk2791=0;i_sk2791<n_sk2791;i_sk2791++)
	printf("%d ",a_sk2791[i_sk2791]);

	return 0;
}



