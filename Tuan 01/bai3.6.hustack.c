#include <stdio.h>
int tohop(int k,int n)
{
	if(k<0||k>n)
	{
		return 0;
	}
	if(k==1)
	{
		return n;
	}
	if(k==n||k==0)
	{
		return 1;
	}
	else
	{
		return tohop(k-1,n-1)+tohop(k,n-1);
	}
}
int main ()
{
	int a,n;
	scanf("%d%d",&a,&n);
	int h=tohop(a,n);
	printf("%d",h);
}
