#include <stdio.h>
int main ()
{
	int n;
	scanf("%d",&n);
	if(n>65535)
	{
		printf("TOO BIG");
		
	}
	else
	{
		if(n==0)
		{
			printf("0");
		}
		else
		{
		int b[10000]={0};
		int dem=0;
		while(n!=0)
		{
			int r=n%2;
			b[dem]=r;
			dem++;
			n/=2;
		}
		for(int i=dem-1;i>=0;i--)
		{
			printf("%d",b[i]);
		}	
		}
		
	}
}
