#include <stdio.h>
#include <math.h>
int main()
{
	double x,y,r,a,b,R;
	scanf("%lf%lf%lf%lf%lf%lf",&x,&y,&r,&a,&b,&R);
	if(sqrt(pow(x-a,2)+pow(y-b,2))<=r+R)
	{
		printf("CO");
	}
	else
	{
		printf("KHONG");
	}
 } 
