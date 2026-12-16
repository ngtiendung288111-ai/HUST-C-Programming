#include <stdio.h>
#include <stdlib.h>
#include <string.h>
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
	char h[1000];
	char a[2][1000];
	int n=0;

	for(int i=0;i<2;i++)
	{
		fgets(h,1000,stdin);
		h[strlen(h)-1]='\0';
		strcpy(a[n],h);
		n++;
		
	}
	char c[1000],d[1000];
	int id=0;
	for(int i=0;i<strlen(a[0]);i++)
	{
		for(int j=0;j<strlen(a[1]);j++)
		{
			if(a[0][i]==a[1][j])
			{
				if(findpos(c,a[1][j])==-1)
				{
					c[id]=a[1][j];
					id++;
				}
			}
		}
	}
	qsort(c,id,sizeof(char),comp);
	for(int i=0;i<id;i++)
	{
		printf("%c",c[i]);
	}
	printf("\n");
	
	
	int index=0;
	for(int i=0;i<strlen(a[1]);i++)
	{
		d[index]=a[1][i];
		index++;
	}
	for(int i=0;i<strlen(a[0]);i++)
	{
		int pos=findpos(a[1],a[0][i]);
		if(pos==-1)
		{
			d[index]=a[0][i];
			index++;
		}
	}
	qsort(d,index,sizeof(char),comp);
	for(int i=0;i<index;i++)
	{
		printf("%c",d[i]);
	}
	
}
