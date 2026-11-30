#include <stdio.h>
int main ()
{
	char c[100001];
	scanf("%s",c);
	if(strlen(c)==9)
	{
		if(c[2]=='/')
		{
			for(int i=0;i<3;i++)
			{
				printf("%c",c[i]);
			}
			printf("0");
			for(int i=3;i<strlen(c);i++)
			{
				printf("%c",c[i]);
			}
		}
		else
		{
			printf("0");
			for(int i=0;i<strlen(c);i++)
			{
				printf("%c",c[i]);
			}
		}
	}
	else if(strlen(c)==8)
	{
		printf("0");
		for(int i=0;i<2;i++)
			{
				printf("%c",c[i]);
			}
			printf("0");
			for(int i=2;i<strlen(c);i++)
			{
				printf("%c",c[i]);
			}
	}
	else
	{
			for(int i=0;i<strlen(c);i++)
			{
				printf("%c",c[i]);
			}
	}
 } 
