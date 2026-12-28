#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int comp(const void *a,const void *b)
{
	char *x=(char*)a;
	char *y=(char*)b;
	return strcmp(x,y);
}
void thuong(char c[])
{
	for(int i=0;i<strlen(c);i++)
	{
		c[i]=tolower(c[i]);
	}
}
int main()
{
	char a[1000],b[1000];
	fgets(a,1000,stdin);
	a[strlen(a)-1]='\0';
	fgets(b,1000,stdin);
	b[strlen(b)-1]='\0';
	char c[1000][1000],d[1000][1000];
	int m=0,n=0;
	char *token=strtok(a," ");
	while(token!=NULL)
	{
		thuong(token);
		strcpy(c[m],token);
		m++;
		token=strtok(NULL," ");
	}
	char *token1=strtok(b," ");
	while(token1!=NULL)
	{
		thuong(token1);
		strcpy(d[n],token1);
		n+=1;
		token1=strtok(NULL," ");
	}
	char l[100][100];
	int k=0;
	for(int i=0;i<m;i++)
	{
		int found=1;
		for(int j=0;j<n;j++)
		{
			if(strcmp(c[i],d[j])==0)
			{
				found=0;
			}
		}
		if(found==1)
		{
			strcpy(l[k],c[i]);
			k+=1;
		}
	}
	qsort(l,k,sizeof(l[0]),comp);
	for(int i=0;i<k;i++)
	{
		if(strcmp(l[i],l[i-1])!=0)
		{
		printf("%s ",l[i]);
	}
	}
	
 } 
