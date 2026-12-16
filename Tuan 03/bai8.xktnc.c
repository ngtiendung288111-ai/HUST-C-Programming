#include <stdio.h>
#include <string.h>
#include <ctype.h>
int findpos(char c[],char d)
{
	for(int i=0;i<strlen(c);i++)
	{
		if(c[i]==d)
		{
			return i;
		}
	}
	return -1;
}
int main ()
{
	char a[100000];
	scanf("%s",a);
	char c[100000]={0};
	int n;
	for(int i=0;i<strlen(a);i++)
	{
		int pos=findpos(c,tolower(a[i]));
		if(pos==-1)
		{
			c[n]=tolower(a[i]);
			n++;
		}
	}
	if(n==26)
	{
		printf("YES");
	}
	else
	{
		printf("NO");
	}
}
