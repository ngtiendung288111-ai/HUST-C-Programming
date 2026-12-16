#include <stdio.h>
#include <string.h>
int main()
{
	char c[256];
	scanf("%s",c);
	char a[256];
	int index=0,l=0,r=strlen(c)-1;
	while(l<=r)
	{
		a[index++]=c[l];
		a[index++]=c[r];
		l++,r--;
		
	}
	int check=1;
	for(int i=0;i<index-1;i++)
	{
		if(a[i]>a[i+1])
		{
			check=0;
			break;
		}
	}
	if(check==1)
	{
		printf("TRUE");
	}
	else
	{
		printf("FALSE");
	}
	
}
