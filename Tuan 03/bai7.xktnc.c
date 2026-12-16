#include <stdio.h>
#include <string.h>
#include <ctype.h>
int check(char c[])
{
	int l=0,r=strlen(c)-1;
	while(l<=r)
	{
		if(c[l]!=c[r])
		{
			return -1;
		}
		l++,r--;
	}
	return 1;
}
int main ()
{
	char a[100000];
	scanf("%s",a);
	if(check(a)==1)
	{
		printf("YES");
	}
	else
	{
		printf("NO");
	}
}
