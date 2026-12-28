#include <stdio.h>
int main()
{
	int n;
	int tong=0;
    while(scanf("%d",&n)==1)
    {
    	if(n<=0)
    	{
    		break;
		}
		
		tong+=n*0.001;
	}
	if(tong<5000)
	{
		printf("Khong xep loai");
	}
	else if(tong>=5000&&tong<10000)
	{
		printf("Bac");
	}
	else if(tong>=10000&&tong<20000)
	{
		printf("Vang");
	}
	else
	{
		printf("Kim cuong");
	}
 } 
