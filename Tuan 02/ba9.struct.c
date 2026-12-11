#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
struct SV
{
	char ten[100];
	char ns[100];
	char dc[100];
	double gpa;
	
	
};
typedef struct SV SV;
struct dc
{
	char diachi[100];
	int dem;
};
typedef struct dc dc; 
dc v[1000];
int m;
int findPos(char dc[])
{
	for(int i=0;i<m;i++)
	{
		if(strcmp(v[i].diachi,dc)==0)
		{
			return i;
		}
	
	}
	return -1;
}
int comp(const void *a,const void*b)
{
	dc *x=(dc*)a;
	dc *y=(dc*)b;
	return strcmp(x->diachi,y->diachi);
}

int main ()
{
	int n;
	scanf("%d",&n);
	SV a[n];
	for(int i=0;i<n;i++)
	{
		getchar();
		fgets(a[i].ten,100,stdin); a[i].ten[strlen(a[i].ten)-1]='\0';
		fgets(a[i].ns,100,stdin); a[i].ns[strlen(a[i].ns)-1]='\0';
		fgets(a[i].dc,100,stdin); a[i].dc[strlen(a[i].dc)-1]='\0';
		scanf("%lf",&a[i].gpa);
		int pos=findPos(a[i].dc);
		if(pos==-1)
		{
			strcpy(v[m].diachi,a[i].dc);
			v[m].dem=1;
			m++;
		}
		else
		{
			v[pos].dem++;
		}
	}
		int maxx=0;
		for(int i=0;i<m;i++)
		{
			if(v[i].dem>maxx)
			{
				maxx=v[i].dem;
			}
		}
		qsort(v,m,sizeof(dc),comp);
		for(int i=0;i<m;i++)
		{
			if(v[i].dem==maxx)
			{
				printf("%s ",v[i].diachi);
			}
		}
		
		
	
	
}
