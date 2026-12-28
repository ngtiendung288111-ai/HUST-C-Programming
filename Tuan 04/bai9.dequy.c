#include <stdio.h>
#include <math.h>
#define ll long long
ll mod=1000000007;
ll pow1(int a,int b)
{
	
	if(b==0)
	{
		return 1;
	}
	ll tmp=pow1(a,b/2);
	if(b%2!=0)
	{
		return ((tmp%mod)*(tmp%mod)%mod)*a%mod;
	}
	else
	{
		return (tmp%mod)*(tmp%mod)%mod;
	}
 } 
 int main()
 {
 	int a,b;
 	scanf("%d%d",&a,&b);
 	printf("%lld",pow1(a,b));
 	
 }
