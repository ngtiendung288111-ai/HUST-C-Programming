#include <stdio.h>
#include <stdlib.h>
#include <math.h>
long long tong(int n)
{
	if(n==1)
	{
		return 1;
	}
	else
	{
		return n+tong(n-1);
	}
}
int main()
{
	int n;
	scanf("%d",&n);
	printf("%lld",tong(n));
}
