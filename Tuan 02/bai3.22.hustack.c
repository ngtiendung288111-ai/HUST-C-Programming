#include <stdio.h>
int main ()
{
	int m,n;
	scanf("%d%d",&m,&n);

	int a[m][n];
	for(int i=0;i<m;i++)
	{
		for(int j=0;j<n;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	int c,d;
	scanf("%d%d",&c,&d);
	if(m<=0||n<=0)
	{
		printf("Error");
	}
	else
	{
		int hang=0;
	while(hang<m)
	{
		 int  tmp=0;
		 tmp=a[hang][c];
		 a[hang][c]=a[hang][d];
		 a[hang][d]=tmp;
		 hang++;
		 
	}
	for(int i=0;i<m;i++)
	{
		for(int j=0;j<n;j++)
		{
			printf("%d ",a[i][j]);
		}
		printf("\n");

	}
	}
	
}
