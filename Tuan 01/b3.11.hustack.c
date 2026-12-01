#include <stdio.h>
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
		int b[10000]={0},c[10000]={0};
	int dem1=0,dem2=0;
	for(int i=0;i<n;i++)
	{
		if(a[i]%2==0)
		{
			b[dem1]=a[i];
			dem1++;
		}
		else
		{
			c[dem2]=a[i];
			dem2++;
		}
	}
	for(int i=0;i<dem1;i++)
	{
		printf("%d ",b[i]);
	}
	printf("\n");
	for(int i=0;i<dem2;i++)
	{
		printf("%d ",c[i]);
	}
	}
	
 } 
