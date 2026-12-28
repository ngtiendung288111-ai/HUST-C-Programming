#include <stdio.h>
#include <ctype.h>
#include <string.h>
struct cauthu
{
	char ten[100];
	char vitri[100];
	char clb[100];
	char quoctich[100];
	int sl;
 };
typedef struct cauthu cauthu;
cauthu a[100];  
int main()
{
	int n;
	scanf("%d",&n);
	getchar();
	for(int i=0;i<n;i++)
	{
	    	
		fgets(a[i].ten,100,stdin);
		a[i].ten[strcspn(a[i].ten,"\r\n")]='\0';
		fgets(a[i].vitri,100,stdin);
		a[i].vitri[strcspn(a[i].vitri,"\r\n")]='\0';
		fgets(a[i].clb,100,stdin);
		a[i].clb[strcspn(a[i].clb,"\r\n")]='\0';
		fgets(a[i].quoctich,100,stdin);
		a[i].quoctich[strcspn(a[i].quoctich,"\r\n")]='\0';
		a[i].sl=1;
		
	}
	char tmp[100];
	int k=0;
	while(fgets(tmp,100,stdin)!=NULL)
	{
		tmp[strcspn(tmp,"\r\n")]='\0';
		if(strcmp(tmp,"$$$")==0)
		{
			break;
		}
		else
		{
			k+=1;
			for(int i=0;i<n;i++)
			{
				if(strcmp(tmp,a[i].ten)==0)
				{
					a[i].sl+=1;
				}
			}
		}
	}
	if(k==0)
	{
		printf("NaN");
	}
	else
	{
		int max=0;
		for(int i=0;i<n;i++)
		{
			if(a[i].sl>max)
			{
				max=a[i].sl;
			}
		}
		for(int i=0;i<n;i++)
		{
			if(a[i].sl==max)
			{
				printf("%s\n",a[i].clb);
			}
		}
	}
}
