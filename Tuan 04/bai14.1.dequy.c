#include <stdio.h>
int tong(int n)
{
	if(n<10)
	{
		return 1;
	}
	else
	{
		return 1+tong(n/10);
	}
}
int main()
{
	int n;
	scanf("%d",&n);
	printf("%d",tong(n));
}
