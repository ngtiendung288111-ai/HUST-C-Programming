#include <stdio.h>
int check(int n)
{
	
	if(n<10&&n%2==0)
	{
		return 1;
	}
	else if(n<10&&n%2!=0)
	{
		return -1;
	}
	else
	{
		if((n%10)%2!=0)
		{
			return -1;
		}
		check(n/10);
		
	}
}
int main()
{
	int n;scanf("%d",&n);
	if(check(n)==1)
	{
		printf("YES");
	}
	else
	{
		printf("NO");
	}
}
