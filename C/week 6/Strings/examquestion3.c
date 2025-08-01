#include<stdio.h>
void fun(int p);

struct player{
	char name_ak[40];
	int age_ak;
	char sex_ak;
	char Dob_ak[20];
	
};
struct player m_ak[7];
int main()
{
	int i;
	
	for(i=0;i<7;i++)
	{
		printf("Enter data of Student  %d \n",i+1);
		printf("Name ");
		getchar();
		scanf("%[^\n]s",m_ak[i].name_ak);
		printf("Sex(M/F) ");
		scanf("%s",&m_ak[i].sex_ak);
		printf("age ");
		scanf("%d",&m_ak[i].age_ak);
		printf("Date of birth (dd/mm/yy) ");
		scanf("%s",&m_ak[i].Dob_ak);
		
	}
	printf("\n");
    int rn;
    rn= (21052808%10)+4;
    fun(rn);
    
	
	printf("slno.||Name||Age||DOB(DD//MM//YY)");
	printf("\n");
	printf("\n");
	int j=0;
	for(i=0;i<7;i++)
	{
		if(m_ak[i].sex_ak=='F'||m_ak[i].sex_ak=='f')
		{
			printf("%d  ",j);
		    printf("%s  ",m_ak[i].name_ak);
		    printf("%d  ",m_ak[i].age_ak);
		    printf("%s  ",m_ak[i].Dob_ak);
		    printf("\n");
		    j++;
		}
		
	}printf("Female Members = %d",j);
	
	return 0;
}
void fun(int k){
    for(int i=0;i<7;i++){
    
        if( m_ak[i].age_ak<k){
            printf("%s ",m_ak[i].name_ak);
            printf("%d ",m_ak[i].age_ak);
            printf("%s ",m_ak[i].sex_ak);
            printf("%s ",m_ak[i].Dob_ak);
            printf("\n");
        }
    }
}