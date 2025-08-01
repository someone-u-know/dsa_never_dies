#include <stdio.h>

int main()
{
	int n_sk_2791,f_sk_2791,count_sk_2791;
	printf("Enter the size of array: ");
	scanf("%d",&n_sk_2791);
	int a_sk_2791[n_sk_2791],s_sk_2791[n_sk_2791],k_sk_2791=0;
	for(int i_sk_2791=0;i_sk_2791<n_sk_2791;i_sk_2791++)
	scanf("%d",&a_sk_2791[i_sk_2791]);
    
	for(int i_sk_2791=0;i_sk_2791<n_sk_2791;i_sk_2791++)
	{
    	f_sk_2791=0;
    	for(int j_sk_2791=0;j_sk_2791<n_sk_2791;j_sk_2791++)
    	{
        	if(a_sk_2791[i_sk_2791]==a_sk_2791[j_sk_2791] && j_sk_2791<i_sk_2791)
        	break;
        	if(a_sk_2791[i_sk_2791]==a_sk_2791[j_sk_2791])
        	++f_sk_2791;
    	}
    	if(f_sk_2791>1)
    	{
        	count_sk_2791++;
        	// printf("%d -> %d\n",a[i],f);
        	s_sk_2791[k_sk_2791++]=a_sk_2791[i_sk_2791];
        	s_sk_2791[k_sk_2791++]=f_sk_2791;
    	}
	}
	int pos_sk_2791,max_sk_2791=0;
	for(int i_sk_2791=1;i_sk_2791<n_sk_2791;i_sk_2791+=2)
	{
    	if(s_sk_2791[i_sk_2791]>max_sk_2791)
    	{
        	max_sk_2791=s_sk_2791[i_sk_2791];
        	pos_sk_2791=i_sk_2791;
    	}
	}
	printf("Number of duplicate elements: %d\n",count_sk_2791);
	printf("%d has the highest frequency: %d",s_sk_2791[pos_sk_2791-1],max_sk_2791);
	return 0;
}



