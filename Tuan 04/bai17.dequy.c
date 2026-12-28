#include <stdio.h>
void t(int n)
{
	if(n<10)
	{
		printf("%d ",n);
	}
	else
	{
		t(n/10);
		printf("%d ",n%10);
	}
}
void p(int n)
{
	if(n<10)
	{
		printf("%d ",n);
	}
	else
	{
		printf("%d ",n%10);
		p(n/10);
	}
}
int main()
{
	int n;
	scanf("%d",&n);
	t(n);
	printf("\n");
	p(n);
}
