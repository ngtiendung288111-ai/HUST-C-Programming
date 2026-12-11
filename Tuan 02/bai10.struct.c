#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
struct SV
{
	char ten[50];
	char ns[20];
	char dc[20];
	double gpa;
 };
typedef struct SV SV;
int check(char n[20])
{
	char tmp[20];
	strcpy(tmp,n);
	char *token=strtok(tmp,"/");
	token=strtok(NULL,"/");
	if(atoi(token)==4)
	{
		return 1;
	}
	return -1;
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
	}
	for(int i=0;i<n;i++)
	{
	if(check(a[i].ns)==1)
	{
		printf("%s %s %s %.2lf",a[i].ten,a[i].ns,a[i].dc,a[i].gpa);
	}
	}
 } 
