#include <stdio.h>
#include <math.h>
long long s(int n)
{
	if(n==0)
	{
		return 0;
	}
	else if(n==1)
	{
		return 1;
	}
	else
	{
		return pow(n,2)+s(n-1);
	}
}
int main()
{
	int n;
	scanf("%d",&n);
	printf("%lld",s(n));
}
