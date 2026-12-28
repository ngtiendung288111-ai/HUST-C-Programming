#include <stdio.h>
int main()
{
	int tienphat,ngaynop;
	scanf("%d%d",&tienphat,&ngaynop);
	if(tienphat<=0||tienphat>200000000)
	{
		printf("-1");
		return 0;
	}
	long long tong=0;
	if(ngaynop>10)
	{
		tong=(long long)tienphat+(long long)tienphat*(ngaynop-10)*0.0005;
	}
	else
	{
		tong=(long long)tienphat;
	}
	int r=(int)tong%1000;
	int k=0;
	if(r>0)
	{
		k=((int)tong/1000)*1000+1000
	}
	printf("%lld",tong);
} 
