#include <stdio.h>
#include <ctype.h>
#include <string.h>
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
int main ()
{
	char c[10001];
	fgets(c,10001,stdin);
	char *token=strtok(c," ");
	int n=1;
	while(token!=NULL)
	{
		if(n%2==1)
		{
			printf("%s ",token);
			n++;
		}
		else
		{
			latnguoc(token);
			printf("%s ",token);
			n++;
		}
		token=strtok(NULL," ");
		
	}
}
