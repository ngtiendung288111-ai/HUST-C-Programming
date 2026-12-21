#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
struct dungtien
{
	char kitu[100];
	int sl;
};
typedef struct dungtien dungtien;
dungtien a[1000];
int n=0;
int comp(const void *a,const void *b)
{
	dungtien *x=(dungtien *)a;
	dungtien *y=(dungtien *)b;
	return strcmp(x->kitu,y->kitu);
}
int findpos(char c[])
{
	for(int i=0;i<n;i++)
	{
		if(strcmp(a[i].kitu,c)==0)
		{
			return i;
		}
	}
	return -1;
}
int main()
{
	char b[10000];
	fgets(b,10000,stdin);
	char c[100][100];
	int ts[100];
	
	char *token=strtok(b," \n");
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
		token=strtok(NULL," \n");
	}

for(int i=0;i<n;i++)
{
strcpy(	c[i],a[i].kitu);
	ts[i]=a[i].sl;
}
qsort(a,n,sizeof(dungtien),comp);
for(int i=0;i<n;i++)
{
	printf("%s %d\n",a[i].kitu,a[i].sl);
}
printf("\n");
for(int i=0;i<n;i++)
{
	printf("%s %d\n",c[i],ts[i]);
}
}

