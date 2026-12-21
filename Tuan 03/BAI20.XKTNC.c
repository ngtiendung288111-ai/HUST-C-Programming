#include <stdio.h>
#include <string.h>
#include <ctype.h>
int findpos(char a[],char c)
{
	int len=strlen(a);
	for(int i=0;i<len;i++)
	{
		if(c==a[i])
		{
			return i;
		}
	}
	return -1;
}
void inthuong(char c[])
{
	int len=strlen(c);
	for(int i=0;i<len;i++)
	{
		c[i]=tolower(c[i]);
	}
}
int main()
{
	static char a[100005];
	scanf("%100004s",a);
	inthuong(a);
	char b[]="python";
	char c[100]="";
	int n=0;
	int len=strlen(a);
	for(int i=0;i<len&&n<6;i++)
	{
		int pos=findpos(b,a[i]);
		int pos1=findpos(c,a[i]);
		if(pos!=-1&&pos1==-1&&a[i]==b[n])
		{
			c[n]=a[i];
			n++;
			c[n]='\0';
		}
	}
	int found=1;
	if(n<6)
	{
		found=0;
	}
	for(int i=0;i<n;i++)
	{
		if(c[i]!=b[i])
		{
			found=0;
		}
	}
	if(found==1)
	{
		printf("YES");
	}
	else
	{
		printf("NO");
	}
}
