#include <stdio.h>
int check(int a[],int n)
{
	if(n==1)
	{
		return 1;
	}
	else
	{
		if(a[n]<=a[n-1])
		{
			return 0;
		}
		check(a,n-1);
	}
}
int main()
{
	int n;scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	if(check(a,n)==1)
	{
		printf("Yes");
	}
	else
	{
		printf("No");
	}
}
