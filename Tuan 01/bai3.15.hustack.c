#include <stdio.h>
void dxung(int a[],int n)
{
	int l=0,r=n-1;
	
while(l<=r)
{
	int tmp=0;
		tmp=a[r];
	a[r]=a[l];
	a[l]=tmp;
	l++,r--;
}
}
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
		int b[10000]={0};
		int dem=0;
		for(int i=0;i<n;i++)
		{
			b[dem]=a[i];
			dem++;
		}
		dxung(a,n);
		int found=1;
		for(int i=0;i<n;i++)
		{
			if(a[i]!=b[i])
			{
				found=0;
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
