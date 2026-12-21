#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
void ch(char c[])
{
	c[0]=toupper(c[0]);
	for(int i=1;i<strlen(c);i++)
	{
		c[i]=tolower(c[i]);
	}
 } 
int main ()
{
	char a[1000];
	fgets(a,1000,stdin);
	a[strlen(a)-1]='\0';
	char *token=strtok(a," ");
	char b[100][1000];
	int n=0;
	while(token!=NULL)
	{
		ch(token);
		strcpy(b[n],token);
		n+=1;
		token=strtok(NULL," ");
	}
	for(int i=0;i<n;i++)
	{
		if(i==n-2)
		{
			printf("%s, ",b[i]);
		}
		else
		{
			printf("%s ",b[i]);
		}
	}
	printf("\n%s, ",b[0]);
	for(int i=1;i<n;i++)
	{
		
		printf("%s ",b[i]);
	}
	
	
 } 
