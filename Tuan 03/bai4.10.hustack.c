#include <stdio.h>
struct SV
{
	char mssv[100];
	double dthi;
 };
typedef struct SV SV;
SV a[1000];
int main()
{
	int index=0;
   char msv[100];
   double diemthi;
   while(scanf("%s%lf",msv,&diemthi)==2)
   {
   	  strcpy(a[index].mssv,msv);
   	  a[index].dthi=diemthi;
   	  index++;
   }
   for(int i=0;i<index;i++)
   {
   	printf("Student info: %s %.1lf",a[i].mssv,a[i].dthi);
   }
 } 
