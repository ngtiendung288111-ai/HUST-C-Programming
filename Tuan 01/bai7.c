#include <stdio.h>
#include <string.h>
int main ()
{
	char c[10001];
	fgets(c,10001,stdin);
	char* token=strtok(c," .!,?");
	while(token!=NULL)
	{
		printf("%s ",token);
	 token=strtok(NULL," .!,?");
	}
 } 
