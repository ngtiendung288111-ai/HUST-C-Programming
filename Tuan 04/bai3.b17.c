#include <stdio.h>
#include <ctype.h>
#include <string.h>
void inhoa(char c[])
{
	for(int i=0;i<strlen(c);i++)
	{
		c[i]=toupper(c[i]);
	}
}
void inthuong(char c[])
{
	for(int i=0;i<strlen(c);i++)
	{
		c[i]=tolower(c[i]);
	}
}
int main()
{
	char a[1005];
	fgets(a,1005,stdin);
	char b[1005][1005],c[1005][1005];
	int n=0;
	char *token=strtok(a," \n");
	while(token!=NULL)
	{
		inthuong(token);
		strcpy(b[n],token);
		inhoa(token);
		strcpy(c[n],token);
		n+=1;
		token=strtok(NULL," \n");
		
	}
	for(int i=0;i<n;i++)
	{
		printf("%s ",b[i]);
	}
	printf("\n");
	for(int i=0;i<n;i++)
	{
		printf("%s ",c[i]);
	}
}
