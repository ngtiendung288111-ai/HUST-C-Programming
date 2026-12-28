#include <stdio.h>
#include <string.h>
int main()
{
	char mck[10];
	long long giamua,sl;
	double phi;
	scanf("%s%lld%lld%lf",mck,&giamua,&sl,&phi);
	if(strlen(mck)<3||strlen(mck)>4||giamua<0||sl<0||giamua>1e9||sl>1e9||phi<0||phi>0.005)
	{
		printf("-1");
		return 0;
	}
	else
	{
		double total=(double)giamua*sl*(1.0+phi);
		printf("%.0lf",total);
	}
}
