#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
struct word
{
	char kitu[100];
	int sl;

};
typedef struct word word;
word a[1000];
int n=0;
int findpos(char c[100])
{
	for(int i=0;i<n;i++)
	{
		if(strcmp(c,a[i].kitu)==0)
		{
			return i;
		}
	}
	return -1;
}
int comp(const void *a,const void *b)
{
	word *x=(word*)a;
	word *y=(word*)b;
	if(x->sl!=y->sl)
	{
		return x->sl-y->sl;
	}
	else
	{
		return strcmp(x->kitu,y->kitu);
	}
}
int main()
{
	char b[1000];
	fgets(b,1000,stdin);
	b[strlen(b)-1]='\0';
	char *token=strtok(b," ");
	while(token!=NULL)
	{
		int pos=findpos(token);
		if(pos==-1)
		{
			strcpy(a[n].kitu,token);
			a[n].sl=1;
		
			n+=1;
		}
		else
		{
			a[pos].sl+=1;
		}
		token=strtok(NULL," ");
	}
	
qsort(a,n,sizeof(a[0]),comp);
	int m=0,h=0;
	for(int i=1;i<n;i++)
	{
		if(a[i].sl==a[0].sl)
		{
		m=i;
		}
	}
	printf("%s %d\n%s %d",a[n-1].kitu,a[n-1].sl,a[m].kitu,a[m].sl);
	
}
