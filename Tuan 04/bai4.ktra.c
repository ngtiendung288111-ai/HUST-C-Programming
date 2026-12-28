#include <stdio.h>
#include <math.h>
int main()
{
	int x,y,z,m,n;
	scanf("%d%d%d%d%d",&x,&y,&z,&m,&n);
	if(pow(x-m,2)+pow(y-n,2)>pow(z,2))
	{
		printf("ngoai");
	}
	else
	{
		printf("trong");
	}
}
