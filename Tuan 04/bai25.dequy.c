#include <stdio.h>
int check(int a[],int n,int id)
{
	if(n!=0)
	{
		if(a[n]==id)
		{
			return 1;
		}
		return check(a,n-1,id);
	}
	else
	{
		return 0;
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
	int m;scanf("%d",&m);
	if(check(a,n,m)==1)
	{
		printf("1");
	}
	else
	{
		printf("0");
	}
}

