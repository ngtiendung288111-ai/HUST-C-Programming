#include <stdio.h>
#include <stdlib.h>
int tsuat(int a[],int n,int k)
{

	int dem=0;
	for(int i=0;i<n;i++)
	{
		if(a[i]==k)
		{
			dem+=1;
		}
	}
	return dem;
}

int main ()
{
	int n;
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	if(n<=0)
	{
		printf("Error");
	}
	else
	{
		int max=-1e9;
		for(int i=0;i<n;i++)
		{
			if(tsuat(a,n,a[i])>max)
			{
				max=tsuat(a,n,a[i]);
			}
		}
		for(int i=0;i<n;i++)
		{
			if(tsuat(a,n,a[i])==max)
			{
				printf("%d",a[i]);
				break;
			}
		}
		
	}
}
