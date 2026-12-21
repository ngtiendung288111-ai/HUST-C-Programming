#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int xaucon(char a[],char b[])

{
	int h[100];
	int id=0;
	for(int i=0;i<strlen(a);i++)
	{
		if(a[i]==b[0])
		{
			h[id]=i;
			id+=1;
		}
	}
	int found=1,index=0,i=0;
	while(i<id)
	{
		for(int i=h[i];i<strlen(b)+h[i];i++)
	{
		if(a[i]!=b[index])
		{
			found=0;
			break;
		}
		index+=1;
	}
	if(found==1)
	{
		return 1;
	}
	else
	{
		return -1;
	}
	}
	i++;
}
int main()
{
	char a[1000],b[1000];
	scanf("%s%s",a,b);
	
	int k=xaucon(a,b);
	if(k==1)
	{
		printf("YES");
	}
	else
	{
		printf("NO");
	}
}
