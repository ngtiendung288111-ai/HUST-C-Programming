#include <stdio.h>
int comp(const void *a,const void *b)
{
	char *x=(char*)a;
	char *y=(char*)b;
	char xy[1000],yx[1000];
	strcpy(xy,x);strcat(xy,y);
	strcpy(yx,y);strcat(yx,x);
	return strcmp(yx,xy);
 }
 int main()
 {
 	int n;scanf("%d",&n);
 	char b[1000];
 	char c[1000][1000];
 	int id=0;
 	for(int i=0;i<n;i++)
 	{
 		scanf("%s",b);
 		strcpy(c[id],b);
 		id++;
	 }
	 qsort(c,id,sizeof(c[0]),comp);
	 for(int i=0;i<id;i++)
	 {
	 	printf("%s",c[i]);
	 }
	 
  } 
