#include <stdio.h>
int main()
{
	char c[10000];
	fgets(c,10000,stdin);
	c[strlen(c)-1]='\0';
	int sum=0,sum1=0,sum2=0;
	for(int i=0;i<strlen(c);i++)
	{
		if(islower(c[i]))
		{
			sum+=1;
		}
		else if(isdigit(c[i]))
		{
			sum1+=1;
		}
		else
		{
			sum2+=1;
		}
	
	}
	printf("%d %d %d",sum,sum1,sum2);
}
