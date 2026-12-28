#include <stdio.h>
int ma(int n)
{
	if(n<10)
	{
		return n;
	}
	else
	{
	  int tmp=ma(n/10);
	  if(n%10>tmp)
	  {
	  	return n%10;
	  }
	  else
	  {
	  	return tmp;
	  }
	}

	
}
int mi(int n)
{
	if(n<10)
	{
		return n;
	}
	else
	{
	  int tmp=mi(n/10);
	  if(n%10<tmp)
	  {
	  	return n%10;
	  }
	  else
	  {
	  	return tmp;
	  }
	}

	
}
int main()
{
	int n;scanf("%d",&n);
	printf("%d %d",ma(n),mi(n));
}
