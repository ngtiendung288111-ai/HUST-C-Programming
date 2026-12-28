#include <stdio.h>
long long giaithua(int n)
{
	if(n==1||n==0)
	{
		return 1;
	}
	else
	{
		return n*giaithua(n-1);
	}
}
int main()
{
	int n;
	scanf("%d",&n);
	printf("%lld",giaithua(n));
}
