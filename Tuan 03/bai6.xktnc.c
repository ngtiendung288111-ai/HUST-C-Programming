#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
int comp(const void *a,const void *b)
{
	char *x=(char*)a;
	char *y=(char*)b;
	return *x-*y;
}
int findpos(char a[],char c)
{
	for(int i=0;i<strlen(a);i++)
	{
		if(c==a[i])
		{
			return i;
		}
	}
	return -1;
}
int main ()
{
	char a[1000];
	char b[2][1000];
	int n=0;
	for(int i=0;i<2;i++)
	{
		fgets(a,1000,stdin);
		a[strlen(a)-1]='\0';
		strcpy(b[n],a);
		n+=1;
	}
	char c[1000],d[1000];
	int id=0,id1=0;
	for(int i=0;i<strlen(b[0]);i++)
	{
		int pos=findpos(b[1],b[0][i]);
		int pos1=findpos(c,b[0][i]);
		if(pos==-1&&pos1==-1)
		{
			c[id]=b[0][i];
			id++;
		}
	}
	for(int i=0;i<strlen(b[1]);i++)
	{
		int pos=findpos(b[0],b[1][i]);
		int pos1=findpos(d,b[1][i]);
		if(pos==-1&&pos1==-1)
		{
			d[id1]=b[1][i];
			id1++;
		}
	}
	qsort(c,id,sizeof(char),comp);
	qsort(d,id1,sizeof(char),comp);
	for(int i=0;i<id;i++)
	{
		printf("%c",c[i]);
	}
	printf("\n");
	for(int i=0;i<id1;i++)
	{
		printf("%c",d[i]);
	}
	
}
