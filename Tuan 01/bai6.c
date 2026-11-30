#include <stdio.h>
#include <string.h>
#include <ctype.h>
int inhoa(char c[])
{
	for(int i=0;i<strlen(c);i++)
	{
		if(islower(c[i]))
		{
			return 0;
		}
	}
	return 1;
}
int main ()
{
	char c[1000];
	fgets(c,1000,stdin);
	int dem=0;
	char* token=strtok(c," ");
	while(token!=NULL)
	{
		if(inhoa(token))
		{
			dem+=1;
		}
		token=strtok(NULL," ");
	}
	printf("%d",dem);
}
