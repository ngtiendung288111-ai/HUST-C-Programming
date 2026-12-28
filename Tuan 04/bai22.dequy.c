#include <stdio.h>
void t(int a[],int n)
{
	if(n!=0)
	{
		printf("%d ",a[n-1]);
		t(a,n-1);
	}
}
void p(int a[],int n,int id)
{
if(n!=0)
{
	printf("%d ",a[id]);
	id+=1;
	p(a,n-1,id);
}
}
int main()
{
	int n;scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
int id=0;
	t(a,n);
	p(a,n,id);
}
