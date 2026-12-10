#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include <math.h>
struct SV
{
	char ten[100];
	char ngaysinh[100];
	char diachi[100];
	double gpa;
	int stt;
};
typedef struct SV SV;
int comp(const void *a,const void *b)
{
	SV *x=(SV*)a;
	SV *y=(SV*)b;
	if(x->gpa>y->gpa)
	{
	return -1;
	}
	else if(x->gpa<y->gpa)
	{
		return 1;
	}
	else
	{
		return x->stt-y->stt;
	}
}
void in(SV x)
{
	printf("%s %s %s %.2lf\n",x.ten,x.ngaysinh,x.diachi,x.gpa);
}
int main ()
{
	int n;
	scanf("%d",&n);
	SV a[n];
	for(int i=0;i<n;i++)
	{
		getchar();
		fgets(a[i].ten,100,stdin); a[i].ten[strlen(a[i].ten)-1]='\0';
		fgets(a[i].ngaysinh,100,stdin); a[i].ngaysinh[strlen(a[i].ngaysinh)-1]='\0';
		fgets(a[i].diachi,100,stdin); a[i].diachi[strlen(a[i].diachi)-1]='\0';
		scanf("%lf",&a[i].gpa);
		 a[i].stt=i;
	}
	qsort(a,n,sizeof(SV),comp);
	for(int i=0;i<n;i++)
	{
		if(a[i].gpa!=a[i+1].gpa)
		{
			in(a[i]);
		}
		else
		{
			if(a[i].stt<a[i+1].stt)
			{
				in(a[i]);
			}
			else
			{
					in(a[i]);
			}
		}
	}
}
