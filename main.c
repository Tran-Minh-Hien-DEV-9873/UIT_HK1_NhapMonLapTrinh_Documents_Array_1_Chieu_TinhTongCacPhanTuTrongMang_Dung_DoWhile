#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int n;
	int tong = 0;
	int tongSoLuong = 0;
	int arr[10];
	
	do
	{
		printf("Nhap n vao day: ");
		scanf("%d", &n);
	}
	while(n < 0);
	
	int i = 0;
	do
	{
		scanf("%d", &arr[i]);
		i++;
	}
	while(i < n);
	
	int ii = 0;
	do
	{
		printf("xuat %d \n", arr[ii]);
		ii++;
	}
	while(ii < n);
	
	int iii = 0;
	do
	{
		tong = tong + arr[iii];
		iii++;
	}
	while(iii < n);
	
//	for(int i = 0; i < n;i++)
//	{
//		tongSoLuong++;
//		
//	}
	printf("xuat tong cac so phan tu trong mang la %d \n", tong);
	
//	printf("xuat tong soluong mang la %d \n", tongSoLuong);
	return 0;
}



