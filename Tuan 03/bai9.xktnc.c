#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <math.h>
int main()
{
	char a[100000];
	fgets(a,100000,stdin);
	char *token=strtok(a," ,./?");
	int n=0;
	while(token!=NULL)
	{
		n+=1;
		token=strtok(NULL," ,./?");
	}
	printf("%d",n);
}
