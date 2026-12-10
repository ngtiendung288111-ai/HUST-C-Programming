#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>
struct SV
{
	char ten[100];
	char ns[100];
	char dc[100];
	double gpa;
	int stt;
};
typedef struct SV SV;
int comp(const void *a,const void *b)
{
	SV *x=(SV*)a;
	SV *y=(SV*)b;
	if(strcmp(x->ten,y->ten)>0) return 1;
	else if(strcmp(x->ten,y->ten)<0) return -1;
	else
	{
		return x->stt-y->stt;
	}
	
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
		fgets(a[i].ns,100,stdin); a[i].ns[strlen(a[i].ns)-1]='\0';
		fgets(a[i].dc,100,stdin); a[i].dc[strlen(a[i].dc)-1]='\0';
		scanf("%lf",&a[i].gpa);
		a[i].stt=i;
	
	
	}
	qsort(a,n,sizeof(SV),comp);
	for(int i=0;i<n;i++)
	{
		printf("%s %s %s %.2lf\n",a[i].ten,a[i].ns,a[i].dc,a[i].gpa);
	}
}
