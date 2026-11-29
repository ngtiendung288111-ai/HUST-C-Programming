#include <stdio.h>
#include <stdlib.h>
int main ()
{
     int n;
     scanf("%d",&n);
     long long a[n];
     for(int i=0;i<n;i++)
     {
     	scanf("%lld",&a[i]);
	 }
	 int max=-1e9;
	 
	 for(int i=0;i<n;i++)
	 {
	 	int dem=0;
	 	
	 	while(a[i]%2==0)
	 	{
	 		dem+=1;
	 		a[i]/=2;
		 }
		 if(dem>max)
		 {
		 	max=dem;
		 }
	 }
	 
	 printf("%d",max);
} 
