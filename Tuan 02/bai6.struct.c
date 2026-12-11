#include <stdio.h>
#include <ctype.h>
#include <string.h>
struct SV
{
	char ten[100];
	char ns[100];
	char dc[100];
	double gpa;	
};
typedef struct SV SV;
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
	
	
	}
	for(int i=0;i<n;i++)
	{
		if(strcmp(a[i].dc,"Nam Dinh")==0&&a[i].gpa>=2.5)
		{
			printf("%s %s %s %.2lf\n",a[i].ten,a[i].ns,a[i].dc,a[i].gpa);
		}
	}
}
