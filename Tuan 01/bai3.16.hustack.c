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
	int k;
	scanf("%d",&k);
	if(n<=0)
	{
		printf("error");
	}
		else
		{
		
	
	int found=0;
	for(int i=0;i<n;i++)
	{
		for(int j=i+1;j<n;j++)
		{
			if(a[i]+a[j]==k)
			{
				printf("%d %d\n",a[i],a[j]);
				found=1;
				
			}
		}
	}
	if(found==0)
	{
		printf("No pair found");
	}
}
}
