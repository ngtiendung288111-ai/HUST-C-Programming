#include <stdio.h>
int tongchan(int n)
{
	if(n<10&&n%2==0)
	{
		return n;
	}
	else if(n<10&&n%2!=0)
	{
		return 0;
	}
	else
	{
		int r=n%10;
		if(r%2==0)
		{
			return r+tongchan(n/10);
		}
		else
		{
			return tongchan(n/10);
		}
	}
}
int tongle(int n)
{
	if(n<10&&n%2!=0)
	{
		return n;
	}
	else if(n<10&&n%2==0)
	{
		return 0;
	}
	else
	{
		int r=n%10;
		if(r%2!=0)
		{
			return r+tongle(n/10);
		}
		else
		{
			return tongle(n/10);
		}
	}
}
int main()
{
	int n;scanf("%d",&n);
	printf("%d\n%d",tongchan(n),tongle(n));
}
