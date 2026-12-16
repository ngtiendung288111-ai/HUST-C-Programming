#include <stdio.h>
#include <string.h>
#include <stdlib.h>
void sapxep(char c[])
{
	for(int i=0;i<strlen(c);i++)
	{
		for(int j=i+1;j<strlen(c);j++)
		{
			int tmp=0;
			if(c[i]>c[j])
			{
			    tmp=c[j];
				c[j]=c[i];
				c[i]=tmp;	
			}
		}
	}
}
int comp(const void *a,const void *b)
{
	char *x=(char *)a;
	char *y=(char *)b;
	return strcmp(x,y);
}
int main ()
{
	int n;
	scanf("%d",&n);
	char tmp[1000];
	char a[1000][128];
	int index=0;

	for(int i=0;i<n;i++)
	{
		scanf("%s",tmp);
		strcpy(a[index],tmp);
		index++;
		
	}
	qsort(a,index,sizeof(a[0]),comp);
	for(int i=0;i<index;i++)
	{
		sapxep(a[i]);
		printf("%s\n",a[i]);
	}
	
}
