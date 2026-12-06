#include <stdio.h>
#include <string.h>
#include <math.h>
struct sinhvien
{
	char ten[100];
	char sinh[100];
	char quequan[100];
	int toan,ly,hoa; 
};
typedef struct sinhvien sinhvien;
int main ()
{
	int n;
	
	scanf("%d",&n);
	sinhvien a[n];
	int max=0;
	for(int i=0;i<n;i++)
	{
		getchar();
		fgets(a[i].ten,sizeof(a[i].ten),stdin);
		a[i].ten[strcspn(a[i].ten, "\n")] = '\0';
		fgets(a[i].sinh,sizeof(a[i].sinh),stdin);
		a[i].sinh[strcspn(a[i].sinh, "\n")] = '\0';
		fgets(a[i].quequan,sizeof(a[i].quequan),stdin);
		a[i].quequan[strcspn(a[i].quequan, "\n")] = '\0';
		scanf("%d%d%d",&a[i].toan,&a[i].ly,&a[i].hoa);
		max=fmax(max,a[i].toan+a[i].ly+a[i].hoa);
	}
	printf("Danh sach thu khoa ");
	for(int i=0;i<n;i++)
	{
		if(a[i].toan+a[i].ly+a[i].hoa==max)
		{
			printf("%s %s %s %d\n",a[i].ten,a[i].sinh,a[i].quequan,max);
		}
	}
	printf("Ket qua xet tuyen : ");
	for(int i=0;i<n;i++)
	{
		int k=a[i].toan+a[i].ly+a[i].hoa;
		printf("%s %s %s %d ",a[i].ten,a[i].sinh,a[i].quequan,k);
		if(k>=24)
		{
			printf("DO\n");
		}
		else
		{
			printf("TRUOT\n");
		}
	}
	
}
