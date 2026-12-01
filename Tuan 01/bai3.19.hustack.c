#include <stdio.h>
int main()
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
		int k;
		scanf("%d",&k);
		for(int i=0;i<k;i++)
		{
			printf("%d ",a[i]);
		}
		for(int i=k+1;i<n;i++)
		{
		 printf("%d ",a[i]);
		}
	}
	
}
