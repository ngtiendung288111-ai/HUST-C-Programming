#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

int comp(const void*a,const void *b)
{
	char *x=(char*)a;
	char *y=(char*)b;
	return strcmp(x,y);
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
so b[1000];
int n=0;
int com(const void*a,const void *b)
{
	so *x=(so*)a;
	so *y=(so*)b;
	if(tong(x->kitu)!=tong(y->kitu))
	{
		return tong(x->kitu)-tong(y->kitu);
	}
	else{
		return x->thutu-y->thutu;
	}
		
}

int main()
{
	char d[10000];
	fgets(d,10000,stdin);
	char a[100][100]={0};
	
	char *token=strtok(d," \n");
	while(token!=NULL)
	{
		strcpy(a[n],token);
		strcpy(b[n].kitu,token);
		b[n].thutu=n;
		
		n++;
		token=strtok(NULL," \n");
	}
	qsort(a,n,sizeof(a[0]),comp);
	for(int i=0;i<n;i++)
	{
		printf("%s ",a[i]);
	}
	printf("\n");
	
	qsort(b,n,sizeof(so),com);
	for(int i=0;i<n;i++)
	{
		
		printf("%s ",b[i].kitu);
	}
	
}
