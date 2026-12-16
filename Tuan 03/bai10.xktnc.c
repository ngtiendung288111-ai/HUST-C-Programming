#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <math.h>
int comp(const void *a,const void *b)
{
	char *x=(char*)a;
	char *y=(char*)b;
	return strcmp(x,y);
}
int findpos(char a[][1000],char b[],int n)
{
	for(int i=0;i<n;i++)
	{
		if(strcmp(b,a[i])==0)
		{
			return i;
		}
	}
	return -1;
}
int main ()
{
	char d[100000];
	fgets(d,100000,stdin);
	char *token=strtok(d," \n");
	int n=0;
	char a[100][1000],b[100][1000];
	while(token!=NULL)
	{
		int pos=findpos(a,token,n);
		if(pos==-1)
		{
			strcpy(a[n],token);
			strcpy(b[n],token);
			n++;
		}
		token=strtok(NULL," \n");
	}
	qsort(a,n,sizeof(a[0]),comp);
	for(int i=0;i<n;i++)
	{
		printf("%s ",a[i]);
	}
	printf("\n");
	for(int i=0;i<n;i++)
	{
		printf("%s ",b[i]);
	}
}
