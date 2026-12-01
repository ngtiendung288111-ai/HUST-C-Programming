#include <stdio.h>
#include <math.h>
int main ()
{
	int n;
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	int tong=0;
	for(int i=0;i<n;i++)
	{
		tong+=pow(2,n-1-i)*a[i];
	}
	printf("%d",tong);
}
