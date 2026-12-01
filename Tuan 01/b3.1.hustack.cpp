#include <stdio.h>
#include <math.h>
#include <stdlib.h>
int sxep(const void *a,const void *b)
{
	int *x=(int*)a;
	int *y=(int*)b;
	return *x -*y;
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
	qsort(a,n,sizeof(int),sxep);
	int found=0;
	for(int i=n-1;i>=0;i--)
	{
		if(a[i]<a[n-1])
		{
			printf("%d",a[i]);
			found=1;
			break;
		}
		
	}
	if(found==0)
	{
		printf("NOT FOUND");
	}
}
