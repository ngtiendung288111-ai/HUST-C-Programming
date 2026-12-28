#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int indung(char c[])
{
	for(int i=0;i<strlen(c);i++)
	{
		if(isalpha(c[i])==0)
		{
			return 0;
		}
	}
	return 1;
}
int comp(const void*a,const void*b)
{
	char *x=(char*)a;
	char *y=(char*)b;
	return strcmp(x,y);
}
int main()
{
	int n;scanf("%d",&n);
	char tmp[105];
	char a[105][105];
	int id=0;
	for(int i=0;i<n;i++)
	{
		getchar();
		char b[105][105];
		int id1=0;
		fgets(tmp,105,stdin);
		tmp[strcspn(tmp,"\r\n")]='\0';
		char *token=strtok(tmp," \r\n");
		
		while(token!=NULL)
		{
			if(indung(token)==0)
		{
			printf("INVALID INPUT");
			return 0;
		}
			strcpy(b[id1],token);
			id1+=1;
			token=strtok(NULL," \n");
		}
		strcpy(a[id],b[id1-1]);
		id++;
	}
	qsort(a,id,sizeof(a[0]),comp);
	int k[100]={0};
	for(int i=0;i<id;i++)
	{
		int dem=1;
		
		if(k[i]==0)
		{
			k[i]=1;
		for(int j=i+1;j<id;j++)
		{
			if(strcmp(a[i],a[j])==0)
			{
				dem+=1;
				k[j]=1;
			}
		}
			printf("%s %d\n",a[i],dem);
	}
	
	 } 
}
