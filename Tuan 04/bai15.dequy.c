#include <stdio.h>
int prin(int n)
{
	if(n<10)
	{
		return n;
		
	}
	else
	{
		prin(n/10);
		
	}
}
int main()
{
	int n;
	scanf("%d",&n);
	printf("%d",prin(n));
}
