#include <stdio.h>
int main ()
{
	int n;
	scanf("%d",&n);
	int a[n][n];
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	int dem1=0,dem2=0;
	if(n<=0)
	{
		printf("Error");
	}
	else
	{
		for(int i=0;i<n;i++)
		{
			dem1+=a[i][i];
			dem2+=a[i][n-1-i];
		}
		printf("%d\n%d",dem1,dem2);
		
	}
}
