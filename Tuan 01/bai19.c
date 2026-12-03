#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>
int comp(const void *a,const void *b)
{
	char *x=(char*)a;
	char*y=(char*)b;
	return strlen(x)-strlen(y);
}
int giongnhau(char c[],char d[])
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
int main ()
{
	char c[10001];
	fgets(c,10001,stdin);
	char *token=strtok(c," ");
	char a[1000][10];
	int n=0,dem=0;
	while(token!=NULL)
	{
		strcpy(a[n],token);
		n++;
		token=strtok(NULL," ");
	}
	qsort(a,n,sizeof(a[0]),comp);
    for(int i=0;i<n;i++)
    {
    	if(giongnhau(a[i],a[i+1])!=1)
    	{
    		dem++;
		}
	}
	
	printf("%d",dem);

}
