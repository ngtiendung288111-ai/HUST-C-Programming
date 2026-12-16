#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

struct ts
{
	char kitu;
	int sl;
};
typedef struct ts ts;
ts a[1000],b[1000];
int n=0;
int comp(const void *a,const void *b)
{
	ts *x=(ts*)a;
	ts *y=(ts*)b;
	return x->kitu-y->kitu;
}
int findpos(char c)
{
	for(int i=0;i<n;i++)
	{
		if(a[i].kitu==c)
		{
			return i;
		}
	}
	return -1;
}
int main ()
{
	char c[1000];
	scanf("%s",c);
	for(int i=0;i<strlen(c);i++)
	{
		int pos=findpos(c[i]);
		if(pos==-1)
		{
			a[n].kitu=c[i];
			b[n].kitu=c[i];
			a[n].sl=1,b[n].sl=1;
			n++;
		}
		else
		{
			a[pos].sl+=1;
			b[pos].sl+=1;
		}
	}
	qsort(a,n,sizeof(a[0]),comp);
	for(int i=0;i<n;i++)
	{
		printf("%c %d\n",a[i].kitu,a[i].sl);
	}
	printf("\n");
	for(int i=0;i<n;i++)
	{
		printf("%c %d\n",b[i].kitu,b[i].sl);
	}
	
}
