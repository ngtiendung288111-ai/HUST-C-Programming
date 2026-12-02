#include <stdio.h>
void latnguoc(char c[])
{
	int l=0,r=strlen(c)-1;
	while(l<=r)
	{
		int tmp=0;
		tmp=c[r];
		c[r]=c[l];
		c[l]=tmp;
		l++,r--;
	}
}
int comp(const void *a,const void *b)
{
	char *x=(char*)a;
	char *y=(char*)b;
	return *x-*y;
}
int main()
{
	char c[10001];
	scanf("%s",c);
	qsort(c,strlen(c),sizeof(char),comp);
	for(int i=0;i<strlen(c);i++)
	{
		printf("%c",c[i]);
	}
	printf("\n");
	latnguoc(c);
	for(int i=0;i<strlen(c);i++)
	{
		printf("%c",c[i]);
	}
}
