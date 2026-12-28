#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int comp(const void *a,const void *b)
{
	const char (*x)[100] = a;
    const char (*y)[100] = b;
    return strcmp(*x, *y);
}
int inthuong(char c[],char d[])
{
	if(strlen(c)!=strlen(d))
	{
		return 0;
	}
	else
	{
		for(int i=0;i<strlen(c);i++)
		{
			if(tolower(c[i])!=tolower(d[i]))
			{
				return 0;
			}
		}
		return 1;
	}
}
void in(char c[])
{
	for(int i=0;i<strlen(c);i++)
	{
		c[i]=tolower(c[i]);
	}
}
int findpos(char c[][100],char d[],int n)
{
	for(int i=0;i<n;i++)
	{
		if(strcmp(c[i],d)==0)
		{
			return i;
		}
	}
	return -1;
 } 
int main()
{
	char s[10005],t[10005];
	fgets(s,10005,stdin);

	fgets(t,10005,stdin);

	char a[100][100],b[100][100];
	int id=0,id1=0;
	char *token=strtok(s," \n");
	
	while(token!=NULL)
	{
		strcpy(a[id],token);
		id++;
		token=strtok(NULL," \n");
	}
	char *token1=strtok(t," \n");
	while(token1!=NULL)
	{
		strcpy(b[id1],token1);
		id1++;
		token1=strtok(NULL," \n");
	}
	char c[100][100];
	int m=0;
	for(int i=0;i<id;i++)
	{
		for(int j=0;j<id1;j++)
		{
			if(inthuong(a[i],b[j])==1)
			{
				int pos=findpos(c,b[j],m);
				if(pos==-1)
				{
					
				
				strcpy(c[m],b[j]);
				m+=1;
			}
			}
		}
	}
	qsort(c,m,sizeof(c[0]),comp);
	for(int i=0;i<m;i++)
	{
		in(c[i]);
		printf("%s ",c[i]);
	}
}
	

