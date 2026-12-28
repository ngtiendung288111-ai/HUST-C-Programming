#include <stdio.h>
#include <ctype.h>
#include <string.h>
int main()
{
	int n;scanf("%d",&n);
	char tmp[105];
	char a[105][105];
	int id=0;
	getchar();
	for(int i=0;i<n;i++)
	{
	 fgets(tmp,105,stdin);
	 tmp[strcspn(tmp,"\r\n")]='\0';
	 strcpy(a[id],tmp);
	 id+=1;	
	}
	for(int i=0;i<id;i++)
	{
		if(strlen(a[i])<=10)
		{
			printf("%s\n",a[i]);
		}
		else
		{
			int l=strlen(a[i])-2;
			printf("%c%d%c\n",a[i][0],l,a[i][n-1]);
		}
	}
} 
