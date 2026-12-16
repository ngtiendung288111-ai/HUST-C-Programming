#include <stdio.h>
#include <string.h>
#include <stdlib.h>
struct SV
{
	char mssv[100];
	double gpa;
};
typedef struct SV SV;
SV a[1000];
int comp(const void *a,const void *b)
{
	SV *x=(SV*)a;
	SV *y=(SV*)b;
	if (y->gpa > x->gpa) return 1;
    if (y->gpa < x->gpa) return -1;
    return 0;
}
int main()
{
	char msv[100];
	double gp;
	int index=0;
	while(scanf("%s",msv)==1)
	{
		if(strcmp(msv,"#")==0)	
		{
			break;
		}
		if(scanf("%lf",&gp)!=1)
		{
			break;
		}
		strcpy(a[index].mssv,msv);
		a[index].gpa=gp;
		index++;
	}
	qsort(a,index,sizeof(SV),comp);
	for(int i=0;i<index;i++)
	{
		printf("%s %.2lf\n",a[i].mssv,a[i].gpa);
	}
}

