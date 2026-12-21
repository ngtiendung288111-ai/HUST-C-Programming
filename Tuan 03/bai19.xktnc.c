#include <stdio.h>
#include <string.h>
#include <ctype.h>
struct emai
{
	char ema[1000];
	char ns[100];
	int sl;
};
typedef struct emai emai;
emai k[1000];
int h=0;

void inthuong(char c[])
{
	for(int i=0;i<strlen(c);i++)
	{
		c[i]=tolower(c[i]);
	}
}
int findpos(char c[])
{
	for(int i=0;i<h;i++)
	{
		if(strcmp(c,k[i].ema)==0)
		{
			return i;
		}
	}
	return -1;
}
void email(char c[])
{
	char a[100][1000];
	int n=0;
	char *token=strtok(c," ");
	while(token!=NULL)
	{
		strcpy(a[n],token);
		n+=1;
		token=strtok(NULL," ");
	}
	char name[1000];
	inthuong(a[n-2]);
	strcpy(name,a[n-2]);
	int m=strlen(a[n-2]);
	for(int i=0;i<n-2;i++)
	{
		name[m]=tolower(a[i][0]);
		m+=1;
	}
	name[m]='\0';

	int pos=findpos(name);
	if(pos==-1)
	{
			strcpy(k[h].ema,name);
			k[h].sl=1;
			printf("%s@xyz.edu.vn\n",k[h].ema);
	}
	else
	{
		k[pos].sl+=1;
		printf("%s%d@xyz.edu.vn\n",k[pos].ema,k[pos].sl);
	}
	
	char nsinh[100][100];
	int id=0;
	
	
	char *token1=strtok(a[n-1],"/");
	while(token1!=NULL)
	{
		strcpy(nsinh[id],token1);
		id+=1;
		token1=strtok(NULL,"/");
	}
	char nsinh1[100];
	int l=0,index=0;
	for(int i=0;i<id;i++)
	{
		if(a[i][0]==0)
		{
			nsinh1[l]=a[i][1];
			l++;
		}
		else
		{
			nsinh1[l]=a[i][index];
			l++,index++;
		}
		
	}
	nsinh1[l]='\0';
	strcpy(k[h].ns,nsinh1);
	h++;
}
int main()
{
	int n;
	scanf("%d",&n);
	char v[1000];
	
	for(int i=0;i<n;i++)
	{
		getchar();
		fgets(v,1000,stdin);
		v[strlen(v)-1]='\0';
		email(v);
	}
	
	
}
