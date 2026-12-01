#include <stdio.h>
#include <stdlib.h>

int main ()
{
	int n,x;
	scanf("%d%d",&n,&x);
	int a[n];
	for(int i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	
	int dem=0,index=0,found=0;
	for(int i=0;i<n;i++)
	{
		if(a[i]==x)
		{
			found=1;
			index=i;
			dem+=1;
		}
	}
	if(found==0)
	{
		printf("NO");
	}
	else
	{
		if(dem==1)
		{
			printf("%d %d",index,index);
		}
		else if(dem>1)
		{
			for(int i=0;i<index;i++)
			{
				if(a[i]==x)
				{
					printf("%d ",i);
					break;
				}
			}
			printf("%d",index);
		}
	}
}
