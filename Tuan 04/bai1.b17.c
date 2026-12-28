#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
	unsigned char a[1005];
	fgets(a,1005,stdin);
	a[strcspn(a,"\r\n")]='\0';
	int dem=0;
	char b[1005][1005];
	int id=0;
	char *token=strtok(a," \n");
	while(token!=NULL)
	{
		strcpy(b[id],token);
		id+=1;
		token=strtok(NULL," \n");
	}

	for(int i=0;i<id;i++)
	{
		for(int j=0;j<strlen(b[i]);j++)
		{
			if(islower((unsigned char)b[i][j])!=0&&isalpha((unsigned char)b[i][j])!=0)
			{
				dem+=1;
			}
		}
	}
	printf("%d",dem);
 } 
