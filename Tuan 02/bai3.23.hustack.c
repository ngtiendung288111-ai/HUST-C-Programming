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
	if(n<=0)
	{
		printf("Error");
	}
	else
	{
		int hang=0,cot=0,found=1;
	for(int i=cot;i<n;i++)
	{
			while(hang<n)
		{
			if(a[hang][cot]!=a[cot][hang])
			{
				found=0;
			}
			hang++;
		}
	}
		if(found==1)
		{
			printf("Yes");
		}
		else
		{
			printf("No");
		}
	}
}
