#include <stdio.h>
#include <ctype.h>
#include <string.h>
int main()
{
	char a[21];
	fgets(a,21,stdin);
	a[strcspn(a,"\r\n")]='\0';
	char b[21][21];
	int id=0;
	char *token=strtok(a," /");
	while(token!=NULL)
	{
		strcpy(b[id],token);
		id++;
		token=strtok(NULL," /");
	}
	int dem=0;
	int d[21];
	
	for(int i=0;i<id;i++)
	{
		for(int j=0;j<strlen(b[i]);j++)
		{
			if(isdigit(b[i][j])==1)
			{
				
				d[dem]=b[i][j]-'0';
				dem++;
				
			}
		}
	}
	if(dem==0)
	{
		printf("Xau rong");
		return 0;
	}
	printf("%d\n",dem);
	for(int i=0;i<dem;i++)
	{
		printf("%d",d[i]);
	}
}
