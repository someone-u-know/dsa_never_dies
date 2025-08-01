#include <stdio.h>

void swap(int *x_sk2791,int *y_sk2791)
{
	int t_sk2791=*x_sk2791;
	*x_sk2791=*y_sk2791;
	*y_sk2791= t_sk2791;
}

int main()
{
	int a_sk2791=4,b_sk2791=19,c_sk2791=83;
	printf("%d %d %d\n",a_sk2791,b_sk2791,c_sk2791);
    
	swap(&a_sk2791,&b_sk2791);
	swap(&a_sk2791,&c_sk2791);
    
	printf("%d %d %d",a_sk2791,b_sk2791,c_sk2791);

	return 0;
}

