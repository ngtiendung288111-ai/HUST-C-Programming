#include <stdio.h>
int main ()
{
	char c[1000];
	scanf("%s",c);
	int found=0;
	for(int i=0;i<strlen(c);i++)
	{
		if(c[i]!='t'&&c[i]!='e'&&c[i]!='c'&&c[i]!='h'&&c[i]!='2'&&c[i]!='8')
		{
			found=1;
			printf("%c",c[i]);
		}
		
	}
	if(found==0)
	{
		printf("EMPTY");
	}
}
