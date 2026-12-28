#include <stdio.h>
int ucln(int a,int b)
{
	if(a==0)
	{
		return b;
	}
	else if(b==0)
	{
		return a;
	}
	else if(a==1||b==1)
	{
		return 1;
	}
	else if(a==b)
	{
		return a;
	}
	else
	{
		if(a>b)
		{
			return ucln(b,a%b);
		}
		else
		{
			return ucln(a,b%a);
		}
	}
}
int main()
{
	int m,n;
	scanf("%d%d",&m,&n);
	int a=ucln(m,n);
	long long b=((long long)m*n)/a;
	printf("%d %lld",a,b);
}
