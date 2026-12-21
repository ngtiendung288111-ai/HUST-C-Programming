#include <stdio.h>
#include <string.h>
#include <ctype.h>
void email(char c[])
{
	char a[100][100];
	int n=0;
	char *token=strtok(c," \n");
	while(token!=NULL)
	{
		strcpy(a[n],token);
		n+=1;
		token=strtok(NULL," \n");
	}
	for(int i=0;i<strlen(a[n-2]);i++)
	{
		a[n-2][i]=tolower(a[n-2][i]);
		printf("%c",a[n-2][i]);
	}
	
	for(int i=0;i<n-2;i++)
	{
		printf("%c",tolower(a[i][0]));
	}
	printf("@xyz.edu.vn\n");
	char b[100][1000];
	int m=0;
	char *token1=strtok(a[n-1],"/\n");
	while(token1!=NULL)
	{
		strcpy(b[m],token1);
		m+=1;
		token1=strtok(NULL,"/\n");
	}
	for(int i=0;i<m;i++)
	{
		if(b[i][0]=='0')
		{
			printf("%c",b[i][1]);
		}
		else
		{
			printf("%s",b[i]);
		}
	}
	printf("\n");
}
int main()
{
	int n;
	scanf("%d",&n);
	char a[1000];
		getchar();
	for(int i=0;i<n;i++)
	{
	
		fgets(a,1000,stdin);
		a[strcspn(a, "\r\n")] = '\0';
		email(a);
		
	}
 } 
