#include <stdio.h>
int gthua(int n)
{
	int tich=1;
	for(int i=1;i<=n;i++)
	{
		tich*=i;
	}
	return tich;
}
int main ()
{
	int k,n;
	scanf("%d%d",&k,&n);
	int h=gthua(n)/(gthua(k)*gthua(n-k));
	printf("%d",h);
}
