#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>
int check(char c[],char d[])
{
	if(strlen(c)!=strlen(d))
	{
		return 0;
	}
	else
	{
		for(int i=0;i<strlen(c);i++)
		{
			
		
				if(tolower(c[i])!=tolower(d[i]))
				{
					return 0;
				}
			
		}
		return 1;
	}
}
int main ()
{
	char c[100001];
	fgets(c,100001,stdin);
	char *token=strtok(c," ");
	int dem=0;
	while(token !=NULL)
	{
		if(check(token,"28tech"))
		{
			dem+=1;
		}
		token=strtok(NULL," ");
	}
	printf("%d",dem);
}
