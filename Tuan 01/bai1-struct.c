#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
struct ps
{
	int tu,mau;
};
typedef struct ps ps;
int gcd(int a,int b)
{
	if(b==0) return a;
	else return gcd(b,a%b);
	
}
int lcm(int a,int b)
{
	return a*b/gcd(a,b);
}
ps toigian(ps a)
{
	ps res;
	int k=gcd(abs(a.tu),abs(a.mau));
	res.tu=a.tu/k;
	res.mau=a.mau/k;
	return res;
}
ps tong(ps a,ps b)
{
	ps res;
	res.mau=lcm(abs(a.mau),abs(b.mau));
	res.tu=(res.mau/a.mau)*a.tu+(res.mau/b.mau)*b.tu;
	return toigian(res);
	
}
ps hieu(ps a,ps b)
{
	ps res;
	res.mau=lcm(abs(a.mau),abs(b.mau));
	res.tu=(res.mau/a.mau)*a.tu-(res.mau/b.mau)*b.tu;
	return toigian(res);
	
}
int main ()
{
	ps a,b;
	scanf("%d%d%d%d",&a.tu,&a.mau,&b.tu,&b.mau);
	a=toigian(a),b=toigian(b);
	printf("%d/%d\n%d/%d\n",a.tu,a.mau,b.tu,b.mau);
	ps t=tong(a,b),h=hieu(a,b);
	printf("%d/%d\n%d/%d\n",t.tu,t.mau,h.tu,h.mau);
}
