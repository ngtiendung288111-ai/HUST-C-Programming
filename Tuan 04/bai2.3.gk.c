#include <stdio.h>
#include <string.h>
#include <ctype.h>
void chuanhoa(char  c[])
{
	c[0]=toupper(c[0]);
	for(int i=1;i<strlen(c);i++)
	{
		c[i]=tolower(c[i]);
	}
}
int main()
{
	int n;
	scanf("%d",&n);
	char tmp[55];
	char a[300][55];
	int id=0;
	getchar();
	for(int i=0;i<n;i++)
	{
	
		fgets(tmp,55,stdin);
	tmp[strlen(tmp)-1]='\0';
		char *token=strtok(tmp," \n");
		while(token!=NULL)
		{
			chuanhoa(token);
			strcpy(a[id],token);
			id+=1;
			token=strtok(NULL," \n");
		}
		strcpy(a[id],"1");
		id++;
	}
	for(int i=0;i<id;i++)
	{
		if(strcmp(a[i],"1")==0)
		{
			printf("\n");
		}
		else
		{
			printf("%s ",a[i]);
		}
	}
 } 
