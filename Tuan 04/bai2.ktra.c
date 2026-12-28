#include <stdio.h>
#include <string.h>
#include <ctype.h>
struct word
{
	char kitu;
	int sl;
};
typedef struct word word;
word b[1000];
int n=0;
int findpos(char c)
{
	for(int i=0;i<n;i++)
	{
		if(b[i].kitu==c)
		{
			return i;
		}
	}
	return -1;
}

int main ()
{
	char a[1005];
	fgets(a,1005,stdin);
	char c[1000][1000];
	int id=0;
	
	char *token=strtok(a," \n");
	
	while(token!=NULL)
	{
		strcpy(c[id],token);
		id++;
			
	token=strtok(NULL," \n");
	}
	for(int i=0;i<id;i++)
	{
		for(int j=0;j<strlen(c[i]);j++)
	{
		int pos=findpos(tolower(c[i][j]));
		if(pos==-1)
		{
			b[n].kitu=tolower(c[i][j]);
			b[n].sl=1;
			n+=1;
		}
		else
		{
			b[pos].sl+=1;
		}
	}
	}

	for(int i=0;i<n;i++)
	{
		printf("%c %d\n",b[i].kitu,b[i].sl);
	}
	
}
