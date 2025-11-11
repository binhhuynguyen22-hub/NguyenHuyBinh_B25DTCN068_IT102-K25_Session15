#include<stdio.h>
#include<math.h>
#include<limits.h>
int hieu(int n,int m);
int Nhan(int n,int m);
int main()
{
	
	int n,m;
	printf("moi nhap so thu nhat: ");
	scanf("%d",&n);
	
	printf("moi nhap so thu hai: ");
	scanf("%d",&m);
	
	printf("hieu 2 so %d va %d la: %d\n",n,m,hieu(n,m));
	
	printf("tich 2 so %d va %d la: %d",n,m,Nhan(n,m));
}
int hieu(int n,int m){
	return n-m;
}
int Nhan(int n,int m){
	return n*m;
}
