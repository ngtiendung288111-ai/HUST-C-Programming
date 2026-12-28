#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
	char a[1005];
	fgets(a,1005,stdin);
	int n=0;
	char b[1000][1000];
	char *token=strtok(a," \n");
	while(token!=NULL)
	{
		strcpy(b[n],token);
		n+=1;
		token=strtok(NULL," \n");
	}
	for(int i=0;i<n;i++)
	{
		printf("%s ",b[i]);
	}
	printf("\n");
	printf("%d",n);
	
	
 } 
