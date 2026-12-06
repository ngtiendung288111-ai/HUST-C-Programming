#include <stdio.h> 
struct sophuc
{
	int ao,thuc;
};
typedef struct sophuc sophuc;
sophuc tong(sophuc a,sophuc b)
{
	sophuc res;
	res.thuc=a.thuc+b.thuc;
	res.ao=a.ao+b.ao;
	return res;
}
sophuc hieu(sophuc a,sophuc b)
{
	sophuc res;
	res.thuc=a.thuc-b.thuc;
	res.ao=a.ao-b.ao;
	return res;
}
sophuc tich(sophuc a,sophuc b)
{
	sophuc res;
	res.thuc=a.thuc*b.thuc-a.ao*b.ao;
	res.ao=a.ao*b.thuc+a.thuc*b.ao;
	return res;
}
int main()
{
	sophuc a,b;
	scanf("%d%d%d%d",&a.thuc,&a.ao,&b.thuc,&b.ao);
	sophuc t=tong(a,b),h=hieu(a,b),ti=tich(a,b);
	printf("%d %d\n%d %d\n%d %d",t.thuc,t.ao,h.thuc,h.ao,ti.thuc,ti.ao);
}


