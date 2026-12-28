#include <stdio.h>
int main()
{
	long long ma,sl;
	long long tong=0;
	while(scanf("%lld",&ma)==1)
	{
		if (ma == -1)
        {
            break;
        }

        if (scanf("%lld", &sl) != 1 || sl < 0)
        {
            printf("Error");
            return 0;
        }
		if(ma==1)
		{
			tong+=sl*137000;
		}
		else if(ma==2)
		{
			tong +=sl*73000;
		}
		else if(ma==3)
		{
			tong+=sl*123000;
		}
		else if(ma==4)
		{
			tong+=sl*69000;
		}
		else if(ma==5)
		{
			tong+=sl*103000;
		}
		else if(ma==6)
		{
			tong+=sl*59000;
		}
		else if(ma ==7)
		{
			tong+=sl*73000;
		}
		else
		{
			printf("Error");
			return 0;
		}
			
	}
	printf("%lld",tong);

 } 
