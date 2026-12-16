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
ts a[1000];
int n;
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
int comp(const void *a,const void *b)
{
	ts *x=(ts*)a;
	ts *y=(ts*)b;
	if(x->sl>y->sl)
	{
		return 1;
	}
	else if(x->sl<y->sl)
	{
		return -1;
	}
	else
	{
		return x->kitu-y->kitu;
	}
}
int main()
{
	char c[100005];
	scanf("%s",c);
	for(int i=0;i<strlen(c);i++)
	{
		int pos=findpos(c[i]);
		if(pos==-1)
		{
			a[n].kitu=c[i];
			a[n].sl=1;
			n++;
		}
		else
		{
			a[pos].sl+=1;
		}
	}
	qsort(a,n,sizeof(ts),comp);
	char minn=a[0].kitu;
	int t=a[0].sl;
	for(int i=1;i<n;i++)
	{
		if(a[i].sl==t)
		{
			minn=a[i].kitu;
			t=a[i].sl;
		}
	}
	printf("%c %d\n%c %d",a[n-1].kitu,a[n-1].sl,minn,t);
}
