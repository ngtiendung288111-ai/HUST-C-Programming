#include <stdio.h>
#include <string.h>
#include <ctype.h>
struct tacpham
{
	char baihat[1000];
	char nhacsi[1000];
	char casi[1000];
 };
typedef struct tacpham tacpham;  
int main()
{
	int n;scanf("%d",&n);
	tacpham a[n];
	for(int i=0;i<n;i++)
	{
		getchar();
		fgets(a[i].baihat,1000,stdin);
		a[i].baihat[strlen(a[i].baihat)-1]='\0';
		fgets(a[i].nhacsi,1000,stdin);
		a[i].nhacsi[strlen(a[i].nhacsi)-1]='\0';
		fgets(a[i].casi,1000,stdin);
		a[i].casi[strlen(a[i].casi)-1]='\0';
	}
	char s[1000];
	int k[1000]={0};
	while(fgets(s,1000,stdin)!=NULL)
	{
		s[strcspn(s, "\n")]='\0';
		if(strcmp(s,"-1")==0)
		{
			break;
		}
		for(int i=0;i<n;i++)
		{
			if(strcmp(a[i].baihat,s)==0)
			{
				k[i]+=1;
			}
		}
	 }
	 int max=0,id=0;
	 for(int i=0;i<n;i++)
	 {
	 	if(k[i]>max)
	 	{
	 		max=k[i];
	 		id=i;
		 }
	  }
	  printf("%s",a[id].casi);
	   } 
	
	

