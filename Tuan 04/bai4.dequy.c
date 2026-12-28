#include <stdio.h>
int s(int n)
{
	if(n==1)
	{
		return -1;
	}
	else
	{
		return pow(-1,n)*n+s(n-1);
	}
}
int main()
{
	int n;
	scanf("%d",&n);
	printf("%d",s(n));
}
