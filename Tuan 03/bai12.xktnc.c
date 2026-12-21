#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int dxung(char c[])
{
	int l=0,r=strlen(c)-1;
	while(l<=r)
	{
		if(c[l]!=c[r])
		{
			return -1;
		}
		l++,r--;
	}
	return 1;
}
int tong(char c[])
{
	int n=1;
	for(int i=0;i<strlen(c);i++)
	{
		n+=1;
	}
	return n;
	
}
struct so
{
	char kitu[100];
	int thutu;
};
typedef struct so so;
so a[1000];
int n=0;
int comp(const void *a,const void *b)
{
	so *x=(so*)a;
	so *y=(so*)b;
	if(tong(x->kitu)!=tong(y->kitu))
	{
		return tong(x->kitu)-tong(y->kitu);
	}
	else
	{
		return x->thutu-y->thutu;
	}
}
int main()
{
	char e[100000];
	fgets(e,100000,stdin);
	
	char *token=strtok(e," \n");
	while(token!=NULL)
	{
		strcpy(a[n].kitu,token);
		a[n].thutu=n;
		n++;
		token=strtok(NULL," \n");
	}
	qsort(a,n,sizeof(so),comp);
	for(int i=0;i<n;i++)
	{
		if(dxung(a[i].kitu)==1)
		{
			printf("%s ",a[i].kitu);
		}
	}
}
