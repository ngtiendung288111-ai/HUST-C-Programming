#include <stdio.h>
void dnguoc(char c[])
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
	char c[11];
	scanf("%s",c);
	if(strlen(c)>10)
	{
		printf("TOO BIG");
	}
	else
	{
			dnguoc(c);
	int index=0;
	for(int i=0;i<strlen(c);i++)
	{
	  if(c[i]!='0')
	  {
	  	index=i;
	  	break;
	  }
	}
	for(int i=index;i<strlen(c);i++)
	{
		printf("%c",c[i]);
	}
	}

}
