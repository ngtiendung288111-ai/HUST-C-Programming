#include <stdio.h>
int main ()
{
	char c[100001];
	scanf("%s",c);
	int check=0;
	
	for(int i=0;i<strlen(c);i++)
	{
		int found=0;
		for(int j=i+1;j<strlen(c);j++)
		{
			if(c[j]==c[i])
			{
				found=1;
				check=1;
			}
			
		}
		if(found==1)
		{
			printf("%c",c[i]);
			break;
		}
	}
	if(check==0)
	{
		printf("NONE");
	}
}
