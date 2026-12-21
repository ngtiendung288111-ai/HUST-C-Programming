#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main()
{
	char a[2000],b[10];
	fgets(a,2000,stdin);
	a[strlen(a)-1]='\0';
	fgets(b,20,stdin);
	b[strlen(b)-1]='\0';
	char c[100][1000];
	int n=0;
	char *token=strtok(a," ");
	while(token!=NULL)
	{
		strcpy(c[n],token);
		n+=1;
		token=strtok(NULL," ");
	}
	for(int i=0;i<n;i++)
	{
		c[i][0]=toupper(c[i][0]);
		for(int j=1;j<strlen(c[i]);j++)
		{
			c[i][j]=tolower(c[i][j]);
		}
	}
	for(int i=0;i<n;i++)
	{
		printf("%s ",c[i]);
	}
	printf("\n");
	char *token1=strtok(b,"/");
	char e[100][1000];
	int m=0;
	while(token1!=NULL)
	{
		strcpy(e[m],token1);
		m+=1;
		token1=strtok(NULL,"/");
	}
	for(int i=0;i<m;i++)
	{
		if(strlen(e[i])==1)
		{
			printf("0%s/",e[i]);
		}
		else if(strlen(e[i])==4)
		{
			printf("%s",e[i]);
		}
		else
		{
			printf("%s/",e[i]);
		}
	}
	
 } 
